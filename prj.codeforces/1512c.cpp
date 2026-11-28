#include <iostream>
#include <string>

int main() {
    int t;
    std::cin >> t;
    while (t--) {
        int a, b;
        std::string s;
        std::cin >> a >> b >> s;
        int n = a + b;
        bool ok = true;
        for (int i = 0; i < n / 2; i++) {
            int j = n - 1 - i;
            if (s[i] == '?' && s[j] != '?') s[i] = s[j];
            else if (s[j] == '?' && s[i] != '?') s[j] = s[i];
            else if (s[i] != '?' && s[i] != s[j]) ok = false;
        }
        int c0 = 0, c1 = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '0') c0++;
            if (s[i] == '1') c1++;
        }
        int need0 = a - c0, need1 = b - c1;
        if (ok && n % 2 == 1 && s[n / 2] == '?') {
            if (need0 % 2 != 0) { s[n / 2] = '0'; need0--; }
            else { s[n / 2] = '1'; need1--; }
        }
        if (need0 < 0 || need1 < 0 || need0 % 2 != 0 || need1 % 2 != 0) ok = false;
        if (ok) {
            for (int i = 0; i < n / 2; i++) {
                if (s[i] == '?') {
                    char c;
                    if (need0 > 0) { c = '0'; need0 -= 2; }
                    else { c = '1'; need1 -= 2; }
                    s[i] = c;
                    s[n - 1 - i] = c;
                }
            }
            std::cout << s << "\n";
        }
        else {
            std::cout << -1 << "\n";
        }
    }
}