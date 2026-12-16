#pragma once

#include <cstddef>
#include <memory>
#include <stdexcept>
#include <utility>

template <typename T>
class ArrayT {
public:
    ArrayT() = default;

    explicit ArrayT(std::ptrdiff_t size) {
        if (size <= 0) throw std::invalid_argument("ArrayT: size must be positive");
        data_ = new T[size]{};
        capacity_ = size;
        size_ = size;
    }

    ArrayT(const ArrayT& src) {
        std::unique_ptr<T[]> copy(src.size_ == 0 ? nullptr : new T[src.size_]{});
        for (std::ptrdiff_t i = 0; i < src.size_; ++i) copy[i] = src.data_[i];
        data_ = copy.release();
        capacity_ = src.size_;
        size_ = src.size_;
    }

    ArrayT(ArrayT&& src) noexcept
        : capacity_(src.capacity_), size_(src.size_), data_(src.data_) {
        src.capacity_ = 0;
        src.size_ = 0;
        src.data_ = nullptr;
    }

    ~ArrayT() { delete[] data_; }

    ArrayT& operator=(const ArrayT& src) {
        if (this != &src) {
            ArrayT copy(src);
            std::swap(capacity_, copy.capacity_);
            std::swap(size_, copy.size_);
            std::swap(data_, copy.data_);
        }
        return *this;
    }

    ArrayT& operator=(ArrayT&& src) noexcept {
        if (this != &src) {
            delete[] data_;
            capacity_ = src.capacity_;
            size_ = src.size_;
            data_ = src.data_;
            src.capacity_ = 0;
            src.size_ = 0;
            src.data_ = nullptr;
        }
        return *this;
    }

    [[nodiscard]] std::ptrdiff_t size() const noexcept { return size_; }

    void resize(std::ptrdiff_t new_size) {
        if (new_size < 0) throw std::invalid_argument("ArrayT: negative size");
        if (new_size > capacity_) {
            std::unique_ptr<T[]> new_data(new T[new_size]{});
            for (std::ptrdiff_t i = 0; i < size_; ++i) new_data[i] = data_[i];
            delete[] data_;
            data_ = new_data.release();
            capacity_ = new_size;
        }
        else {
            for (std::ptrdiff_t i = size_; i < new_size; ++i) data_[i] = T{};
        }
        size_ = new_size;
    }

    T& operator[](std::ptrdiff_t idx) {
        if (idx < 0 || idx >= size_) throw std::invalid_argument("ArrayT: bad index");
        return data_[idx];
    }

    const T& operator[](std::ptrdiff_t idx) const {
        if (idx < 0 || idx >= size_) throw std::invalid_argument("ArrayT: bad index");
        return data_[idx];
    }

    void insert(std::ptrdiff_t idx, const T& value) {
        if (idx < 0 || idx > size_) throw std::invalid_argument("ArrayT: bad index");
        T saved = value;
        resize(size_ + 1);
        for (std::ptrdiff_t i = size_ - 1; i > idx; --i) data_[i] = data_[i - 1];
        data_[idx] = saved;
    }

    void remove(std::ptrdiff_t idx) {
        if (idx < 0 || idx >= size_) throw std::invalid_argument("ArrayT: bad index");
        for (std::ptrdiff_t i = idx; i + 1 < size_; ++i) data_[i] = data_[i + 1];
        --size_;
    }

    void clear() noexcept {
        delete[] data_;
        data_ = nullptr;
        capacity_ = 0;
        size_ = 0;
    }

private:
    std::ptrdiff_t capacity_ = 0;
    std::ptrdiff_t size_ = 0;
    T* data_ = nullptr;
};
