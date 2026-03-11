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

#ifndef SFL_DETAIL_OPTIONAL_VALUE_HPP_INCLUDED
#define SFL_DETAIL_OPTIONAL_VALUE_HPP_INCLUDED

#include <sfl/detail/memory/to_address.hpp>
#include <sfl/detail/type_traits/enable_if_t.hpp>
#include <sfl/detail/type_traits/unwrap_iterator.hpp>
#include <sfl/detail/cpp.hpp>

#include <cstddef> // nullptr_t, ptrdiff_t
#include <iterator> // random_access_iterator_tag
#include <memory> // addressof, pointer_traits
#include <type_traits> // add_lvalue_reference, remove_cv

namespace sfl
{

namespace dtl
{

template <typename T>
union optional_value
{
private:

    T value_;

public:

    SFL_CONSTEXPR_20
    optional_value() noexcept
    {}

    optional_value(const optional_value& other) = delete;

    optional_value(optional_value&& other) = delete;

    optional_value& operator=(const optional_value& other) = delete;

    optional_value& operator=(optional_value&& other) = delete;

    SFL_CONSTEXPR_20
    ~optional_value()
    {}

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    T* ptr() noexcept
    {
        return std::addressof(value_);
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    const T* ptr() const noexcept
    {
        return std::addressof(value_);
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    T& ref() noexcept
    {
        return value_;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    const T& ref() const noexcept
    {
        return value_;
    }
};

template <typename T, typename VoidPointer>
class optional_value_pointer
{
    template <typename, typename>
    friend class optional_value_pointer;

public:

    using element_type = T;

    using difference_type = std::ptrdiff_t;

    using value_type = typename std::remove_cv<T>::type;

    using pointer = typename std::add_pointer<T>::type;

    using reference = typename std::add_lvalue_reference<T>::type;

    using iterator_category = std::random_access_iterator_tag;

    #if SFL_CPP_VERSION >= SFL_CPP_20
    using iterator_concept = std::contiguous_iterator_tag;
    #endif

private:

    using priv_pointer = typename std::pointer_traits<VoidPointer>::template rebind<sfl::dtl::optional_value<value_type>>;

private:

    priv_pointer ptr_;

public:

    SFL_CONSTEXPR_20
    explicit operator priv_pointer() const noexcept
    {
        return ptr_;
    }

    // Default constructor
    SFL_CONSTEXPR_20
    optional_value_pointer() noexcept
    {}

    // Construct from null pointer
    SFL_CONSTEXPR_20
    optional_value_pointer(std::nullptr_t) noexcept
        : ptr_(nullptr)
    {}

    // Construct from raw pointer to value_type
    SFL_CONSTEXPR_20
    optional_value_pointer(value_type* ptr) noexcept
        : ptr_(reinterpret_cast<sfl::dtl::optional_value<value_type>*>(ptr))
    {}

    // Construct from raw pointer to const value_type
    template <typename U = T,
              sfl::dtl::enable_if_t<std::is_const<U>::value>* = nullptr>
    SFL_CONSTEXPR_20
    optional_value_pointer(const value_type* ptr) noexcept
        : ptr_(reinterpret_cast<sfl::dtl::optional_value<value_type>*>(const_cast<value_type*>(ptr)))
    {}

// TODO: REVIEW
// private:

    // // TODO: REVIEW
    // // Construct from raw pointer to optional_value
    // SFL_CONSTEXPR_20
    // optional_value_pointer(sfl::dtl::optional_value<value_type>* ptr) noexcept
    //     : ptr_(ptr)
    // {}

    // // TODO: REVIEW
    // // Construct from raw pointer to const optional_value
    // SFL_CONSTEXPR_20
    // optional_value_pointer(const sfl::dtl::optional_value<value_type>* ptr) noexcept
    //     : ptr_(const_cast<sfl::dtl::optional_value<value_type>*>(ptr))
    // {}

    // TODO: REVIEW
    // Construct from raw pointer to optional_value
    SFL_CONSTEXPR_20
    optional_value_pointer(priv_pointer ptr) noexcept
        : ptr_(ptr)
    {}

public:

    // Converting constructor from pointer to const_pointer
    template <typename U = T,
              sfl::dtl::enable_if_t<!std::is_const<U>::value>* = nullptr>
    SFL_CONSTEXPR_20
    optional_value_pointer(const optional_value_pointer<U, VoidPointer>& other) noexcept
        : ptr_(other.ptr_)
    {}

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    explicit operator bool() const noexcept
    {
        return ptr_ != nullptr;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    reference operator*() const noexcept
    {
        return ptr_->ref(); // TODO: REVIEW
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    pointer operator->() const noexcept
    {
        return std::addressof(ptr_->ref()); // TODO: REVIEW
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    reference operator[](difference_type n) const noexcept
    {
        return ptr_[n]->ref(); // TODO: REVIEW
    }

    SFL_CONSTEXPR_20
    optional_value_pointer& operator++() noexcept
    {
        ++ptr_;
        return *this;
    }

    SFL_CONSTEXPR_20
    optional_value_pointer operator++(int) noexcept
    {
        auto temp = *this;
        ++ptr_;
        return temp;
    }

    SFL_CONSTEXPR_20
    optional_value_pointer& operator--() noexcept
    {
        --ptr_;
        return *this;
    }

    SFL_CONSTEXPR_20
    optional_value_pointer operator--(int) noexcept
    {
        auto temp = *this;
        --ptr_;
        return temp;
    }

    SFL_CONSTEXPR_20
    optional_value_pointer& operator+=(difference_type n) noexcept
    {
        ptr_ += n;
        return *this;
    }

    SFL_CONSTEXPR_20
    optional_value_pointer& operator-=(difference_type n) noexcept
    {
        ptr_ -= n;
        return *this;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    optional_value_pointer operator+(difference_type n) const noexcept
    {
        return optional_value_pointer(ptr_ + n);
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    optional_value_pointer operator-(difference_type n) const noexcept
    {
        return optional_value_pointer(ptr_ - n);
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend optional_value_pointer operator+(difference_type n, const optional_value_pointer& ptr) noexcept
    {
        return ptr + n;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend difference_type operator-(const optional_value_pointer& x, const optional_value_pointer& y) noexcept
    {
        return x.ptr_ - y.ptr_;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator==(const optional_value_pointer& x, const optional_value_pointer& y) noexcept
    {
        return x.ptr_ == y.ptr_;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator!=(const optional_value_pointer& x, const optional_value_pointer& y) noexcept
    {
        return x.ptr_ != y.ptr_;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator<(const optional_value_pointer& x, const optional_value_pointer& y) noexcept
    {
        return x.ptr_ < y.ptr_;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator>(const optional_value_pointer& x, const optional_value_pointer& y) noexcept
    {
        return y < x;
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator<=(const optional_value_pointer& x, const optional_value_pointer& y) noexcept
    {
        return !(y < x);
    }

    SFL_NODISCARD
    SFL_CONSTEXPR_20
    friend bool operator>=(const optional_value_pointer& x, const optional_value_pointer& y) noexcept
    {
        return !(x < y);
    }
};

template <typename T, typename VoidPointer>
struct unwrap_iterator_impl<sfl::dtl::optional_value_pointer<T, VoidPointer>>
{
    static T* unwrap(sfl::dtl::optional_value_pointer<T, VoidPointer> p) noexcept
    {
        return sfl::dtl::to_address(p);
    }
};

} // namespace dtl

} // namespace sfl

#endif // SFL_DETAIL_OPTIONAL_VALUE_HPP_INCLUDED
