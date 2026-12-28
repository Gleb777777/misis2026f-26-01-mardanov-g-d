#include <queuea/queuea.hpp>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

TEST_CASE("[queuea] first in, first out") {
    QueueA queue;
    CHECK(queue.is_empty());
    queue.push(10);
    queue.push(20);
    CHECK(queue.top() == 10);
    queue.pop();
    CHECK(queue.top() == 20);
    queue.pop();
    CHECK(queue.is_empty());
}

TEST_CASE("[queuea] wrap and grow") {
    QueueA queue;
    for (int i = 0; i < 16; ++i) queue.push(i);
    for (int i = 0; i < 8; ++i) queue.pop();
    for (int i = 16; i < 32; ++i) queue.push(i);
    for (int i = 8; i < 32; ++i) {
        CHECK(queue.top() == i);
        queue.pop();
    }
    CHECK(queue.is_empty());
}

TEST_CASE("[queuea] copy has its own data") {
    QueueA original;
    original.push(1);
    original.push(2);
    QueueA copy(original);
    copy.top() = 9;
    CHECK(original.top() == 1);
    CHECK(copy.top() == 9);

    QueueA assigned;
    assigned = original;
    assigned.pop();
    CHECK(assigned.top() == 2);
    CHECK(original.top() == 1);

    assigned.clear();
    CHECK(assigned.is_empty());
    assigned.push(3);
    CHECK(assigned.top() == 3);
}
