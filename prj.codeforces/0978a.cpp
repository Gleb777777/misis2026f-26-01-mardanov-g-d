#include <iostream>

int n, a[60];

int main() {
    std::cin >> n;
    for (int i = 0; i < n; i++) std::cin >> a[i];
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        bool last = true;
        for (int j = i + 1; j < n; j++)
            if (a[j] == a[i]) last = false;
        if (last) cnt++;
    }
    std::cout << cnt << "\n";
    for (int i = 0; i < n; i++) {
        bool last = true;
        for (int j = i + 1; j < n; j++)
            if (a[j] == a[i]) last = false;
        if (last) std::cout << a[i] << " ";
    }
    std::cout << "\n";
}