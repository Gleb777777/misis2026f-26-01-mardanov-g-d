#include <iostream>
#include <string>

int main() {
    int t;
    std::cin >> t;
    while (t--) {
        std::string g[8];
        for (int i = 0; i < 8; i++) std::cin >> g[i];
        for (int i = 1; i < 7; i++) {
            for (int j = 1; j < 7; j++) {
                if (g[i][j] == '#' && g[i - 1][j - 1] == '#' && g[i - 1][j + 1] == '#'
                    && g[i + 1][j - 1] == '#' && g[i + 1][j + 1] == '#') {
                    std::cout << i + 1 << " " << j + 1 << "\n";
                }
            }
        }
    }
}