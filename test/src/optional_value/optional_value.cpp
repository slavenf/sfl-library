#undef NDEBUG // This is very important. Must be in the first line.

#include "sfl/detail/memory/construct_at_a.hpp"
#include "sfl/detail/memory/destroy_at_a.hpp"
#include "sfl/detail/type_traits/is_trivially_copyable.hpp"
#include "sfl/detail/utility/optional_value.hpp"

#include "check.hpp"
#include "fancy_ptr.hpp"

#include <iterator>
#include <memory>
#include <type_traits>

SFL_CONSTEXPR_20
bool test1()
{
    std::allocator<int> alloc;

    sfl::dtl::optional_value<int> v;

    sfl::dtl::construct_at_a(alloc, v.ptr(), 12345);

    CHECK(v.ref() == 12345);

    sfl::dtl::destroy_at_a(alloc, v.ptr());

    return true;
}

void test2()
{
    using pointer = typename sfl::dtl::optional_value_pointer<int, void*>;

    using const_pointer = typename sfl::dtl::optional_value_pointer<const int, void*>;

    static_assert(sfl::dtl::is_trivially_copyable<pointer>::value, "");

    static_assert(sfl::dtl::is_trivially_copyable<const_pointer>::value, "");

    static_assert(std::is_same<typename std::pointer_traits<pointer>::element_type, int>::value, "");

    static_assert(std::is_same<typename std::pointer_traits<const_pointer>::element_type, const int>::value, "");

    static_assert(std::is_same<typename std::iterator_traits<pointer>::value_type, int>::value, "");

    static_assert(std::is_same<typename std::iterator_traits<const_pointer>::value_type, int>::value, "");

    static_assert(std::is_same<typename std::iterator_traits<pointer>::pointer, int*>::value, "");

    static_assert(std::is_same<typename std::iterator_traits<const_pointer>::pointer, const int*>::value, "");

    static_assert(std::is_same<typename std::iterator_traits<pointer>::reference, int&>::value, "");

    static_assert(std::is_same<typename std::iterator_traits<const_pointer>::reference, const int&>::value, "");

    using value_type = int;

    value_type val = 12345;
    const value_type cval = 12345;

    // Default construct
    pointer p1 = pointer();
    const_pointer cp1 = const_pointer();

    // Construct from pointer to value_type
    pointer p2(&val);
    const_pointer cp2(&val);

    // Construct from pointer to const value_type
    // pointer p3(&cval); // ---> NOT ALLOWED
    const_pointer cp3(&cval);

    // Copy constructor
    pointer p4(p2);
    const_pointer cp4(cp2);

    // Converting constructor (from pointer to const_pointer)
    const_pointer cp5(p1);

    // Converting constructor (from const_pointer to pointer)
    // pointer p5(cp1); // ---> NOT ALLOWED

    // Copy assignment operator
    p2 = p1;
    cp2 = cp1;

    // Converting copy assignment operator (from pointer to const_pointer)
    cp1 = p1;

    // Converting copy assignment operator (from const_pointer to pointer)
    // p1 = cp1; // ---> NOT ALLOWED

    // Comparisons
    CHECK(pointer(&val) == pointer(&val));
    CHECK(pointer(&val) == const_pointer(&val));
    CHECK(const_pointer(&val) == pointer(&val));
    CHECK(const_pointer(&val) == const_pointer(&val));
    CHECK(pointer(&val) != const_pointer(&cval));
    CHECK(const_pointer(&cval) != pointer(&val));
    CHECK(const_pointer(&val) != const_pointer(&cval));

    // Unused variables
    (void)p4;
    (void)cp3;
    (void)cp4;
    (void)cp5;
}

void test3()
{
    using pointer = typename sfl::dtl::optional_value_pointer<int, sfl::test::fancy_ptr<int>>;

    using const_pointer = typename sfl::dtl::optional_value_pointer<const int, sfl::test::fancy_ptr<int>>;

    static_assert(sfl::dtl::is_trivially_copyable<pointer>::value, "");

    static_assert(sfl::dtl::is_trivially_copyable<const_pointer>::value, "");

    static_assert(std::is_same<typename std::pointer_traits<pointer>::element_type, int>::value, "");

    static_assert(std::is_same<typename std::pointer_traits<const_pointer>::element_type, const int>::value, "");

    static_assert(std::is_same<typename std::iterator_traits<pointer>::value_type, int>::value, "");

    static_assert(std::is_same<typename std::iterator_traits<const_pointer>::value_type, int>::value, "");

    static_assert(std::is_same<typename std::iterator_traits<pointer>::pointer, int*>::value, "");

    static_assert(std::is_same<typename std::iterator_traits<const_pointer>::pointer, const int*>::value, "");

    static_assert(std::is_same<typename std::iterator_traits<pointer>::reference, int&>::value, "");

    static_assert(std::is_same<typename std::iterator_traits<const_pointer>::reference, const int&>::value, "");

    using value_type = int;

    value_type val = 12345;
    const value_type cval = 12345;

    // Default construct
    pointer p1 = pointer();
    const_pointer cp1 = const_pointer();

    // Construct from pointer to value_type
    pointer p2(&val);
    const_pointer cp2(&val);

    // Construct from pointer to const value_type
    // pointer p3(&cval); // ---> NOT ALLOWED
    const_pointer cp3(&cval);

    // Copy constructor
    pointer p4(p2);
    const_pointer cp4(cp2);

    // Converting constructor (from pointer to const_pointer)
    const_pointer cp5(p1);

    // Converting constructor (from const_pointer to pointer)
    // pointer p5(cp1); // ---> NOT ALLOWED

    // Copy assignment operator
    p2 = p1;
    cp2 = cp1;

    // Converting copy assignment operator (from pointer to const_pointer)
    cp1 = p1;

    // Converting copy assignment operator (from const_pointer to pointer)
    // p1 = cp1; // ---> NOT ALLOWED

    // Comparisons
    CHECK(pointer(&val) == pointer(&val));
    CHECK(pointer(&val) == const_pointer(&val));
    CHECK(const_pointer(&val) == pointer(&val));
    CHECK(const_pointer(&val) == const_pointer(&val));
    CHECK(pointer(&val) != const_pointer(&cval));
    CHECK(const_pointer(&cval) != pointer(&val));
    CHECK(const_pointer(&val) != const_pointer(&cval));

    // Unused variables
    (void)p4;
    (void)cp3;
    (void)cp4;
    (void)cp5;
}

int main()
{
    test1();
    test2();
    test3();
}

#if SFL_CPP_VERSION >= SFL_CPP_20
static_assert(test1());
#endif
