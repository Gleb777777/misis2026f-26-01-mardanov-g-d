#include <arrayt/arrayt.hpp>

#include <cassert>
#include <iostream>
#include <string>

int main() {
    ArrayT<int> numbers;
    assert(numbers.size() == 0);
    numbers.insert(0, 10);
    numbers.insert(1, 30);
    numbers.insert(1, 20);
    assert(numbers.size() == 3 && numbers[1] == 20);

    ArrayT<std::string> words(2);
    words[0] = "cat";
    words[1] = "dog";
    ArrayT<std::string> copy = words;
    copy[0] = "bird";
    assert(words[0] == "cat" && copy[0] == "bird");
    words.remove(0);
    assert(words.size() == 1 && words[0] == "dog");
    words.resize(2);
    assert(words[1].empty());
    words.clear();
    assert(words.size() == 0);
    words.insert(0, "new");
    assert(words[0] == "new");
    std::cout << "arrayt_test: OK\n";
}
