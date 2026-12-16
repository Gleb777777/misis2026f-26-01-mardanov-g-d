#pragma once
#ifndef STACKA_STACKA_HPP
#define STACKA_STACKA_HPP

#include <cstddef>
#include <cstdint>

class StackA final {
public:
	using T = std::int64_t;
	using Value = T;

	StackA() = default;
	StackA(const StackA& rhs);
	StackA(StackA&& rhs) noexcept;
	~StackA();
	StackA& operator=(const StackA& rhs);
	StackA& operator=(StackA&& rhs) noexcept;

	void push(Value v);
	void pop() noexcept;
	[[nodiscard]] Value& top() &;
	[[nodiscard]] const Value& top() const &;
	[[nodiscard]] bool is_empty() const noexcept { return 0 == size_; }
	[[nodiscard]] bool empty() const noexcept { return 0 == size_; }
	[[nodiscard]] std::size_t size() const noexcept { return size_; }
	void clear() noexcept { size_ = 0; }

private:
	void swap(StackA& rhs) noexcept;
	void reserve(std::size_t new_capacity);

	Value* data_ = nullptr;
	std::size_t size_ = 0;
	std::size_t capacity_ = 0;
};

#endif
