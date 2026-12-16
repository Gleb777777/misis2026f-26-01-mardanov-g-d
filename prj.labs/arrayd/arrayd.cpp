#include <arrayd/arrayd.hpp>

#include <stdexcept>
#include <utility>

ArrayD::ArrayD(std::ptrdiff_t size) {
    if (size <= 0) throw std::invalid_argument("ArrayD: size must be positive");
    data_ = new T[size]{};
    capacity_ = size;
    size_ = size;
}

ArrayD::ArrayD(const ArrayD& src)
    : capacity_(src.size_), size_(src.size_),
    data_(src.size_ == 0 ? nullptr : new T[src.size_]{}) {
    for (std::ptrdiff_t i = 0; i < size_; ++i) data_[i] = src.data_[i];
}

ArrayD::ArrayD(ArrayD&& src) noexcept
    : capacity_(src.capacity_), size_(src.size_), data_(src.data_) {
    src.capacity_ = 0;
    src.size_ = 0;
    src.data_ = nullptr;
}

ArrayD::~ArrayD() {
    delete[] data_;
}

ArrayD& ArrayD::operator=(const ArrayD& src) {
    if (this != &src) {
        ArrayD copy(src);
        std::swap(capacity_, copy.capacity_);
        std::swap(size_, copy.size_);
        std::swap(data_, copy.data_);
    }
    return *this;
}

ArrayD& ArrayD::operator=(ArrayD&& src) noexcept {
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

std::ptrdiff_t ArrayD::size() const noexcept {
    return size_;
}

void ArrayD::resize(std::ptrdiff_t new_size) {
    if (new_size < 0) throw std::invalid_argument("ArrayD: negative size");

    if (new_size > capacity_) {
        T* new_data = new T[new_size]{};
        for (std::ptrdiff_t i = 0; i < size_; ++i) new_data[i] = data_[i];
        delete[] data_;
        data_ = new_data;
        capacity_ = new_size;
    }
    else {
        for (std::ptrdiff_t i = size_; i < new_size; ++i) data_[i] = T{};
    }
    size_ = new_size;
}

ArrayD::T& ArrayD::operator[](std::ptrdiff_t idx) {
    if (idx < 0 || idx >= size_) throw std::invalid_argument("ArrayD: bad index");
    return data_[idx];
}

const ArrayD::T& ArrayD::operator[](std::ptrdiff_t idx) const {
    if (idx < 0 || idx >= size_) throw std::invalid_argument("ArrayD: bad index");
    return data_[idx];
}

void ArrayD::insert(std::ptrdiff_t idx, T value) {
    if (idx < 0 || idx > size_) throw std::invalid_argument("ArrayD: bad index");
    resize(size_ + 1);
    for (std::ptrdiff_t i = size_ - 1; i > idx; --i) data_[i] = data_[i - 1];
    data_[idx] = value;
}

void ArrayD::remove(std::ptrdiff_t idx) {
    if (idx < 0 || idx >= size_) throw std::invalid_argument("ArrayD: bad index");
    for (std::ptrdiff_t i = idx; i + 1 < size_; ++i) data_[i] = data_[i + 1];
    --size_;
}

void ArrayD::clear() noexcept {
    delete[] data_;
    data_ = nullptr;
    capacity_ = 0;
    size_ = 0;
}
