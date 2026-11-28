#include <iostream>

int main() {
    int t;
    std::cin >> t;
    while (t--) {
        int n;
        std::cin >> n;
        int h = 1;
        bool dead = false;
        int prev = -1;
        for (int i = 0; i < n; i++) {
            int a;
            std::cin >> a;
            if (a == 1) {
                if (prev == 1) h += 5;
                else h += 1;
            }
            else {
                if (prev == 0) dead = true;
            }
            prev = a;
        }
        if (dead) std::cout << -1 << "\n";
        else std::cout << h << "\n";
    }
}