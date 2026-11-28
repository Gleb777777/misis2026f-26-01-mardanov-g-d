#include <iostream>
#include <cstdlib>

int n, m, sx, sy, d;

bool bad(int x, int y) {
    return std::abs(x - sx) + std::abs(y - sy) <= d;
}

int main() {
    int t;
    std::cin >> t;
    while (t--) {
        std::cin >> n >> m >> sx >> sy >> d;
        bool ok1 = true, ok2 = true;
        for (int j = 1; j <= m; j++) {
            if (bad(1, j)) ok1 = false;
            if (bad(n, j)) ok2 = false;
        }
        for (int i = 1; i <= n; i++) {
            if (bad(i, m)) ok1 = false;
            if (bad(i, 1)) ok2 = false;
        }
        if (ok1 || ok2) std::cout << n + m - 2 << "\n";
        else std::cout << -1 << "\n";
    }
}