#pragma once

#include <cstdint>

class StackL final {
public:
    using T = std::uint64_t;

    StackL() = default;
    StackL(const StackL& src);
    StackL& operator=(const StackL& src);
    ~StackL() noexcept;

    [[nodiscard]] bool is_empty() const noexcept;
    void push(T val);
    void pop() noexcept;
    [[nodiscard]] T& top() &;
    [[nodiscard]] const T& top() const &;
    void clear() noexcept;

private:
    struct Node {
        T val;
        Node* next;
    };

    Node* head_ = nullptr;
};
