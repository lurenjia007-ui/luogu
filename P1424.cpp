#include <iostream>
using namespace std;

int main() {
	long long x, n, a, d1, d2, s;
	cin >> x >> n;
	if (x > 5) {
		a = 0;
	} else
		a = 6 - x;
	n = n - (8 - x);
	d1 = n / 7 * 5;
	d2 = (n % 7);
	if (d2 == 6) {
		d2 = 5;
	}
	s = (a + d1 + d2) * 250;
	cout << s;
	return 0;
}

