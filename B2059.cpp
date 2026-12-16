#include <iostream>
#include <string>
using namespace std;

int main() {
	int m, n, z = 0;
	cin >> m >> n;
	if (m % 2 == 0) {
		m = m + 1;
	}
	if (n % 2 == 0) {
		n = n - 1;
	}
	for (int i = m; i <= n; i = i + 2) {
		z = z + i;
	}
	cout << z;
	return 0;
}
