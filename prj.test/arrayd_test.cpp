#include <arrayd/arrayd.hpp>
#include <iostream>
#include <cassert>
#include <stdexcept>

int main() {
    ArrayD a(2);
    assert(a.size() ==2 && a[0] == 0.0f);

    a[0] = 1.0f;
    a[1] = 3.0f;
    a.insert(1, 2.0f);

    assert(a.size() == 3 && a[0] == 1.0f && a[1] == 2.0f && a[2]== 3.0f);
    a.remove(0);
    assert(a.size() == 2 && a[0] == 2.0f);

    ArrayD copy = a;
    copy[0] = 9.0f;
    assert(a[0] == 2.0f);

    a.resize(4);
    assert(a[2] == 0.0f && a[3] == 0.0f);
    a.clear();
    assert(a.size() == 0);

    bool bad_index = false;
    try {a[0];}
    catch (const std::invalid_argument&) { bad_index=true; }
    assert(bad_index);


    std::cout << "arrayd_test:OK\n";
}
