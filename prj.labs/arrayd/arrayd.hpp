#pragma once

#include <cstddef>

class ArrayD {
public:
    using T = float;

    ArrayD() = default;
    explicit ArrayD(std::ptrdiff_t size);
    ArrayD(const ArrayD& src);
    ArrayD(ArrayD&& src) noexcept;
    ~ArrayD();

    ArrayD& operator=(const ArrayD& src);
    ArrayD& operator=(ArrayD&& src) noexcept;

    [[nodiscard]] std::ptrdiff_t size() const noexcept;
    void resize(std::ptrdiff_t new_size);
    T& operator[](std::ptrdiff_t idx);
    const T& operator[](std::ptrdiff_t idx) const;
    void insert(std::ptrdiff_t idx, T value);
    void remove(std::ptrdiff_t idx);
    void clear() noexcept;

private:
    std::ptrdiff_t capacity_ = 0;
    std::ptrdiff_t size_ = 0;
    T* data_ = nullptr;
};
