#include <iostream>
#include <vector>
#include <algorithm>
int main() {
	int n;
	int sum = 0;
	std::cin >> n;
	std::vector<int> a(n);
	for (int i = 0; i < n; i++) {
			std::cin >> a[i];
			sum += a[i];
	}
	std::sort(a.begin(), a.end(), std::greater<int>());
	int my_sum = 0;
	int count = 0;
	while (my_sum <= sum - my_sum) {
		my_sum += a[count];
		count++;
	}
	std::cout << count << '\n';
	return 0;
}
