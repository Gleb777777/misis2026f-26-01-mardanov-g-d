#include <iostream>
#include <string>

int main() {
    int t;
    std::cin >> t;
    while (t--) {
        int n, m;
        std::cin >> n >> m;
        std::string g[10];
        int mr = 100, mc = 100;
        for (int i = 0; i < n; i++) {
            std::cin >> g[i];
            for (int j = 0; j < m; j++) {
                if (g[i][j] == 'R') {
                    if (i < mr) mr = i;
                    if (j < mc) mc = j;
                }
            }
        }
        std::cout << (g[mr][mc] == 'R' ? "YES" : "NO") << "\n";
    }
}