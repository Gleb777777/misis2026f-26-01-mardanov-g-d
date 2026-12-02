#include <stackl/stackl.hpp>

#include <stdexcept>

StackL::StackL(const StackL& src) {
    Node** tail = &head_;
    try {
        for (const Node* current = src.head_; current != nullptr; current = current->next) {
            *tail = new Node{current->val, nullptr};
            tail = &((*tail)->next);
        }
    } catch (...) {
        clear();
        throw;
    }
}

StackL& StackL::operator=(const StackL& src) {
    if (this != &src) {
        StackL copy(src);
        Node* old_head = head_;
        head_ = copy.head_;
        copy.head_ = old_head;
    }
    return *this;
}

StackL::~StackL() noexcept {
    clear();
}

bool StackL::is_empty() const noexcept {
    return head_ == nullptr;
}

void StackL::push(T val) {
    head_ = new Node{val, head_};
}

void StackL::pop() noexcept {
    if (is_empty()) return;
    Node* old_head = head_;
    head_ = head_->next;
    delete old_head;
}

StackL::T& StackL::top() & {
    if (is_empty()) throw std::logic_error("StackL is empty");
    return head_->val;
}

const StackL::T& StackL::top() const & {
    if (is_empty()) throw std::logic_error("StackL is empty");
    return head_->val;
}

void StackL::clear() noexcept {
    while (!is_empty()) pop();
}
