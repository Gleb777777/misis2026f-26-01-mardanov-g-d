#include <iostream>

int main() {
    long long n, m, cur = 1, ans = 0;
    std::cin >> n >> m;
    for (int i = 0; i < m; i++) {
        long long a;
        std::cin >> a;
        ans += (a - cur + n) % n;
        cur = a;
    }
    std::cout << ans << "\n";
}