#pragma once

#include <cstdint>

class QueueL final {
public:
    using T = std::int64_t;

    QueueL() = default;
    QueueL(const QueueL& src);
    QueueL(QueueL&& src) noexcept;
    ~QueueL();
    QueueL& operator=(const QueueL& src);
    QueueL& operator=(QueueL&& src) noexcept;

    [[nodiscard]] bool is_empty() const noexcept;
    void push(const T& value);
    void pop() noexcept;
    T& top();
    const T& top() const;
    void clear() noexcept;

private:
    struct Node {
        T value;
        Node* next = nullptr;
    };

    Node* head_ = nullptr;
    Node* tail_ = nullptr;
};