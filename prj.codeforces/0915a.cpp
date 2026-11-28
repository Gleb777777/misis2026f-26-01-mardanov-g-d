#include <iostream>

int main() {
    int n, k, best = 0;
    std::cin >> n >> k;
    for (int i = 0; i < n; i++) {
        int a;
        std::cin >> a;
        if (k % a == 0 && a > best) best = a;
    }
    std::cout << k / best << "\n";
}