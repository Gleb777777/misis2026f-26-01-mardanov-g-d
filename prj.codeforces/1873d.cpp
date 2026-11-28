#include <iostream>
#include <string>

int main() {
    int t;
    std::cin >> t;
    while (t--) {
        int n, k;
        std::string s;
        std::cin >> n >> k >> s;
        int cnt = 0;
        int i = 0;
        while (i < n) {
            if (s[i] == 'B') { cnt++; i += k; }
            else i++;
        }
        std::cout << cnt << "\n";
    }
}