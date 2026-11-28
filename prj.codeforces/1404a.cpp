#include <iostream>
#include <string>

int main() {
    int t;
    std::cin >> t;
    while (t--) {
        int n, k;
        std::string s;
        std::cin >> n >> k >> s;
        int g[300];
        for (int i = 0; i < k; i++) g[i] = -1;
        bool ok = true;
        for (int i = 0; i < n; i++) {
            if (s[i] == '?') continue;
            int v = s[i] - '0';
            if (g[i % k] == -1) g[i % k] = v;
            else if (g[i % k] != v) ok = false;
        }
        int z = 0, o = 0;
        for (int i = 0; i < k; i++) {
            if (g[i] == 0) z++;
            if (g[i] == 1) o++;
        }
        if (z > k / 2 || o > k / 2) ok = false;
        std::cout << (ok ? "YES" : "NO") << "\n";
    }
}