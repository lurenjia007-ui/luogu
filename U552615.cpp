#include <iostream>
using namespace std;

int main() {
	int a = 1, b = 1;
	int c, n, d, e;
	cin >> n;
	if (n == 1) {
		cout << "1 1 2";
		return 0;
	}
	if (n == 2) {
		cout << "1 2 3";
		return 0;
	}
	for (int i = 3; i <= n + 2; i++) {
		c = a + b;
		a = b;
		b = c;
		if (i == n) {
			d = c;
		} else if (i == n + 1) {
			e = c;
		}
	}
	cout << d << " " << e << " " << c;
	return 0;
}
