#include <stackl/stackl.hpp>

#include <stdexcept>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

TEST_CASE("[stackl] empty stack") {
    StackL stack;
    CHECK(stack.is_empty());
    stack.pop();
    CHECK(stack.is_empty());
    CHECK_THROWS_AS(static_cast<void>(stack.top()), std::logic_error);
}

TEST_CASE("[stackl] push and pop in reverse order") {
    StackL stack;
    for (int value = 0; value < 100; ++value) {
        stack.push(static_cast<StackL::T>(value));
    }
    for (int value = 99; value >= 0; --value) {
        CHECK(stack.top() == value);
        stack.pop();
    }
    CHECK(stack.is_empty());
}

TEST_CASE("[stackl] copies own separate nodes") {
    StackL empty;
    StackL empty_copy(empty);
    CHECK(empty_copy.is_empty());

    StackL original;
    original.push(1);
    original.push(2);

    StackL copied(original);
    copied.top() = 9;
    CHECK(original.top() == 2);
    CHECK(copied.top() == 9);

    StackL assigned;
    assigned.push(7);
    assigned = original;
    CHECK(assigned.top() == 2);
    assigned.pop();
    CHECK(assigned.top() == 1);
    CHECK(original.top() == 2);

    original = original;
    CHECK(original.top() == 2);

    assigned = empty;
    CHECK(assigned.is_empty());
}

TEST_CASE("[stackl] clear and reuse") {
    StackL stack;
    stack.push(3);
    stack.push(4);
    stack.clear();
    CHECK(stack.is_empty());
    stack.push(5);
    const StackL& read_only = stack;
    CHECK(read_only.top() == 5);
}
