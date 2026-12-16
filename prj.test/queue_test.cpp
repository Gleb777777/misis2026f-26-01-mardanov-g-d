#include <queuel/queuel.hpp>

#include <cassert>
#include <iostream>
#include <stdexcept>

int main() {
    QueueL q;
    assert(q.is_empty());
    q.pop();
    q.push(10);
    q.push(20);
    q.push(30);
    assert(q.top() == 10); // первый вышел первый зашел
    q.pop();
    assert(q.top() == 20);

    QueueL copy = q;
    copy.pop();
    assert(q.top() == 20 && copy.top() == 30);
    q.clear();
    assert(q.is_empty());

    bool empty_top = false;
    try { q.top(); }
    catch (const std::out_of_range&) { empty_top = true; }
    assert(empty_top);
    std::cout << "queuel_test: OK\n";
}
