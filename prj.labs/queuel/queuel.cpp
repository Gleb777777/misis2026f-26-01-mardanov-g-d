#include <queuel/queuel.hpp>

#include <stdexcept>
#include <utility>

QueueL::QueueL(const QueueL& src) {
    try {
        for (Node* node = src.head_; node != nullptr; node = node->next) {
            push(node->value);
        }
    }
    catch (...) {
        clear();
        throw;
    }
}

QueueL::QueueL(QueueL&& src) noexcept
    : head_(src.head_), tail_(src.tail_) {
    src.head_ = nullptr;
    src.tail_ = nullptr;
}

QueueL::~QueueL() {
    clear();
}

QueueL& QueueL::operator=(const QueueL& src) {
    if (this != &src) {
        QueueL copy(src);
        std::swap(head_, copy.head_);
        std::swap(tail_, copy.tail_);
    }
    return *this;
}

QueueL& QueueL::operator=(QueueL&& src) noexcept {
    if (this != &src) {
        clear();
        head_ = src.head_;
        tail_ = src.tail_;
        src.head_ = nullptr;
        src.tail_ = nullptr;
    }
    return *this;
}

bool QueueL::is_empty() const noexcept {
    return head_ == nullptr;
}

void QueueL::push(const T& value) {
    Node* node = new Node{ value, nullptr };

    if (tail_ == nullptr) {
        head_ = node;
    }
    else {
        tail_->next = node;
    }

    tail_ = node;
}

void QueueL::pop() noexcept {
    if (is_empty()) return;

    Node* old_head = head_;
    head_ = head_->next;
    delete old_head;

    if (head_ == nullptr) tail_ = nullptr;
}

QueueL::T& QueueL::top() {
    if (is_empty()) throw std::out_of_range("QueueL is empty");
    return head_->value;
}

const QueueL::T& QueueL::top() const {
    if (is_empty()) throw std::out_of_range("QueueL is empty");
    return head_->value;
}

void QueueL::clear() noexcept {
    while (!is_empty()) pop();
}