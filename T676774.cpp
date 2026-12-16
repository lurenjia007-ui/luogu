#include <iostream>
#include <string>
using namespace std;

int main() {
	long long n, v, b = 0, a, d = 0;
	cin >> n >> v;
	for (int i = 1; i <= n; i++) {
		cin >> a;
		if (b + a > v) {
			d = d + 1;
			b = a;
		} else {
			b = b + a;
		}
		if (i == n) {
			d = d + 1;
		}
	}
	cout << d;
	return 0;
}
