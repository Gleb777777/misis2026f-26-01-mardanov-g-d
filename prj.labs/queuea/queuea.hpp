#pragma once

#include <cstddef>
#include <cstdint>

class QueueA {
public:
    using T = std::int64_t;

    QueueA();
    QueueA(const QueueA& other);
    QueueA& operator=(const QueueA& other);
    ~QueueA();

    void push(T value);
    void pop() noexcept;
    T& top();
    const T& top() const;
    bool is_empty() const noexcept;
    bool isempty() const noexcept { return is_empty(); }
    void clear() noexcept;

private:
    std::size_t capacity_ = 16;
    std::size_t head_ = 0;
    std::size_t tail_ = 0;
    std::size_t size_ = 0;
    T* data_ = nullptr;
};
