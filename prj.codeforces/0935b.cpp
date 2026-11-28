#include <iostream>
#include <string>

int main() {
    int n;
    std::string s;
    std::cin >> n >> s;
    int x = 0, y = 0, ans = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'U') y++;
        else x++;
        if (i + 1 < n && x == y && s[i] == s[i + 1]) ans++;
    }
    std::cout << ans << "\n";
}