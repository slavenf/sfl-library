//
// Copyright (c) 2022 Slaven Falandys
//
// This software is provided 'as-is', without any express or implied
// warranty. In no event will the authors be held liable for any damages
// arising from the use of this software.
//
// Permission is granted to anyone to use this software for any purpose,
// including commercial applications, and to alter it and redistribute it
// freely, subject to the following restrictions:
//
// 1. The origin of this software must not be misrepresented; you must not
//    claim that you wrote the original software. If you use this software
//    in a product, an acknowledgment in the product documentation would be
//    appreciated but is not required.
// 2. Altered source versions must be plainly marked as such, and must not be
//    misrepresented as being the original software.
// 3. This notice may not be removed or altered from any source distribution.
//

#ifndef SFL_DETAIL_SMALL_VECTOR_POINTER_HPP_INCLUDED
#define SFL_DETAIL_SMALL_VECTOR_POINTER_HPP_INCLUDED

#include <sfl/detail/cpp.hpp>
#include <sfl/detail/memory/to_address.hpp>
#include <sfl/detail/static_storage.hpp>

#include <cstddef>     // difference_type, nullptr_t, ptrdiff_t
#include <iterator>    // random_access_iterator_tag
#include <memory>      // allocator_traits
#include <type_traits> // is_convertible, remove_cv

namespace sfl
{

namespace dtl
{

template <typename T, typename AllocatorPointer>
class small_vector_pointer
{
    template <typename, typename>
    friend class small_vector_pointer;

private:

    using storage_pointer = sfl::dtl::static_storage_pointer<T>;

    bool points_to_internal_storage_;
    storage_pointer internal_pointer_;
    AllocatorPointer allocator_pointer_;

    struct internal_storage_tag
    {};

    SFL_CONSTEXPR_20
    small_vector_pointer(internal_storage_tag, storage_pointer p) noexcept
        : points_to_internal_storage_(true)
        , internal_pointer_(p)
        , allocator_pointer_()
    {}

public:

    using element_type = T;
    using value_type = typename std::remove_cv<T>::type;
    using difference_type = std::ptrdiff_t;
    using pointer = typename std::add_pointer<T>::type;
    using reference = typename std::add_lvalue_reference<T>::type;
    using iterator_category = std::random_access_iterator_tag;

    #if SFL_CPP_VERSION >= SFL_CPP_20
    using iterator_concept = std::contiguous_iterator_tag;
    #endif

    template <typename U>
    using rebind = sfl::dtl::small_vector_pointer
    <
        U,
        typename std::pointer_traits<AllocatorPointer>::template rebind<U>
    >;

    SFL_CONSTEXPR_20
    small_vector_pointer() noexcept
        : points_to_internal_storage_(false)
        , internal_pointer_(nullptr)
        , allocator_pointer_()
    {}

    SFL_CONSTEXPR_20
    small_vector_pointer(std::nullptr_t) noexcept
        : points_to_internal_storage_(false)
        , internal_pointer_(nullptr)
        , allocator_pointer_(nullptr)
    {}

    SFL_CONSTEXPR_20
    small_vector_pointer(const AllocatorPointer& p) noexcept
        : points_to_internal_storage_(false)
        , internal_pointer_(nullptr)
        , allocator_pointer_(p)
    {}

    template <typename U, typename OtherAllocatorPointer,
              typename = typename std::enable_if
              <
                  std::is_convertible<U*, T*>::value &&
                  std::is_convertible<OtherAllocatorPointer, AllocatorPointer>::value
              >::type>
    SFL_CONSTEXPR_20
    small_vector_pointer
    (
        const sfl::dtl::small_vector_pointer<U, OtherAllocatorPointer>& other
    ) noexcept
        : points_to_internal_storage_(other.points_to_internal_storage_)
        , internal_pointer_
          (
              other.points_to_internal_storage_
                  ? storage_pointer(other.internal_pointer_)
                  : storage_pointer(nullptr)
          )
        , allocator_pointer_
          (
              other.points_to_internal_storage_
                  ? AllocatorPointer()
                  : AllocatorPointer(other.allocator_pointer_)
          )
    {}

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    static small_vector_pointer from_internal_storage(storage_pointer p) noexcept
    {
        return small_vector_pointer(internal_storage_tag{}, p);
    }

    SFL_CONSTEXPR_20
    AllocatorPointer get_allocator_pointer() const noexcept
    {
        SFL_ASSERT(!points_to_internal_storage_);
        return allocator_pointer_;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    explicit operator bool() const noexcept
    {
        return points_to_internal_storage_
            ? static_cast<bool>(internal_pointer_)
            : allocator_pointer_ != nullptr;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    reference operator*() const noexcept
    {
        return points_to_internal_storage_
            ? *internal_pointer_
            : *allocator_pointer_;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    pointer operator->() const noexcept
    {
        return points_to_internal_storage_
            ? internal_pointer_.operator->()
            : sfl::dtl::to_address(allocator_pointer_);
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    reference operator[](difference_type n) const noexcept
    {
        return *(*this + n);
    }

    SFL_CONSTEXPR_20
    small_vector_pointer& operator++() noexcept
    {
        return *this += 1;
    }

    SFL_CONSTEXPR_20
    small_vector_pointer operator++(int) noexcept
    {
        small_vector_pointer temp = *this;
        ++*this;
        return temp;
    }

    SFL_CONSTEXPR_20
    small_vector_pointer& operator--() noexcept
    {
        return *this -= 1;
    }

    SFL_CONSTEXPR_20
    small_vector_pointer operator--(int) noexcept
    {
        small_vector_pointer temp = *this;
        --*this;
        return temp;
    }

    SFL_CONSTEXPR_20
    small_vector_pointer& operator+=(difference_type n) noexcept
    {
        if (n == 0)
        {
            return *this;
        }

        if (points_to_internal_storage_)
        {
            internal_pointer_ += n;
        }
        else
        {
            allocator_pointer_ += n;
        }
        return *this;
    }

    SFL_CONSTEXPR_20
    small_vector_pointer& operator-=(difference_type n) noexcept
    {
        if (n == 0)
        {
            return *this;
        }

        if (points_to_internal_storage_)
        {
            internal_pointer_ -= n;
        }
        else
        {
            allocator_pointer_ -= n;
        }
        return *this;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    small_vector_pointer operator+(difference_type n) const noexcept
    {
        small_vector_pointer temp = *this;
        temp += n;
        return temp;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    small_vector_pointer operator-(difference_type n) const noexcept
    {
        small_vector_pointer temp = *this;
        temp -= n;
        return temp;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend small_vector_pointer operator+
    (
        difference_type n,
        const small_vector_pointer& p
    ) noexcept
    {
        return p + n;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend difference_type operator-
    (
        const small_vector_pointer& x,
        const small_vector_pointer& y
    ) noexcept
    {
        SFL_ASSERT(x.points_to_internal_storage_ == y.points_to_internal_storage_);
        if (!x && !y)
        {
            return 0;
        }

        return x.points_to_internal_storage_
            ? x.internal_pointer_ - y.internal_pointer_
            : x.allocator_pointer_ - y.allocator_pointer_;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator==
    (
        const small_vector_pointer& x,
        const small_vector_pointer& y
    ) noexcept
    {
        if (x.points_to_internal_storage_ != y.points_to_internal_storage_)
        {
            return false;
        }
        return x.points_to_internal_storage_
            ? x.internal_pointer_ == y.internal_pointer_
            : x.allocator_pointer_ == y.allocator_pointer_;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator!=(const small_vector_pointer& x, const small_vector_pointer& y) noexcept
    {
        return !(x == y);
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator<(const small_vector_pointer& x, const small_vector_pointer& y) noexcept
    {
        SFL_ASSERT(x.points_to_internal_storage_ == y.points_to_internal_storage_);
        if (x == y)
        {
            return false;
        }

        return x.points_to_internal_storage_
            ? x.internal_pointer_ < y.internal_pointer_
            : x.allocator_pointer_ < y.allocator_pointer_;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator>(const small_vector_pointer& x, const small_vector_pointer& y) noexcept
    {
        return y < x;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator<=(const small_vector_pointer& x, const small_vector_pointer& y) noexcept
    {
        return !(y < x);
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator>=(const small_vector_pointer& x, const small_vector_pointer& y) noexcept
    {
        return !(x < y);
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator==(const small_vector_pointer& p, std::nullptr_t) noexcept
    {
        return !p;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator==(std::nullptr_t, const small_vector_pointer& p) noexcept
    {
        return !p;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator!=(const small_vector_pointer& p, std::nullptr_t) noexcept
    {
        return static_cast<bool>(p);
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator!=(std::nullptr_t, const small_vector_pointer& p) noexcept
    {
        return static_cast<bool>(p);
    }

};

template <typename Allocator, typename T, typename AllocatorPointer, typename Size>
SFL_CONSTEXPR_20
void deallocate
(
    Allocator& a,
    const sfl::dtl::small_vector_pointer<T, AllocatorPointer>& p,
    Size n
) noexcept
{
    if (p != nullptr)
    {
        std::allocator_traits<Allocator>::deallocate(a, p.get_allocator_pointer(), n);
    }
}

} // namespace dtl

} // namespace sfl

#endif // SFL_DETAIL_SMALL_VECTOR_POINTER_HPP_INCLUDED
