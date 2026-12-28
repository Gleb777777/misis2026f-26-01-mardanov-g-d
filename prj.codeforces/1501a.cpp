#include <iostream>
#include <vector>
int main() {
	int t;
	std::cin >> t;
	while (t > 0) {
		t--;
		int n;
		std::cin >> n;
		std::vector<int> a(n);
		std::vector<int> b(n);
		std::vector<int> tm(n);
		for (int i = 0; i < n; i++) {
			std::cin >> a[i] >> b[i];
		}
		for (int i = 0; i < n; i++) {
			std::cin >> tm[i];
		}

		int actual_departure = 0;
		int previous_departure = 0;
		int actual_arrival = 0;
		for (int i = 0; i < n; i++) {
			actual_arrival = actual_departure + a[i] - previous_departure + tm[i];
			if (i + 1 < n) {
				int earliest = actual_arrival + (b[i] - a[i] + 1) / 2;
				if (earliest > b[i]) {
					actual_departure = earliest;
				} else {
					actual_departure = b[i];
				}
				previous_departure = b[i];
			}
		}
		std::cout << actual_arrival << "\n";
	}
	return 0;
}
