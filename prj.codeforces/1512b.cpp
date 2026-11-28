#include <iostream>
#include <string>

int main() {
    int t;
    std::cin >> t;
    while (t--) {
        int n;
        std::cin >> n;
        std::string g[405];
        for (int i = 0; i < n; i++) std::cin >> g[i];
        int x[2], y[2], k = 0;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (g[i][j] == '*') { x[k] = i; y[k] = j; k++; }
        if (x[0] == x[1]) {
            int r = (x[0] == 0) ? 1 : 0;
            g[r][y[0]] = '*';
            g[r][y[1]] = '*';
        }
        else if (y[0] == y[1]) {
            int c = (y[0] == 0) ? 1 : 0;
            g[x[0]][c] = '*';
            g[x[1]][c] = '*';
        }
        else {
            g[x[0]][y[1]] = '*';
            g[x[1]][y[0]] = '*';
        }
        for (int i = 0; i < n; i++) std::cout << g[i] << "\n";
    }
}