#include <iostream>
#include <cmath>
using namespace std;

int main() {
	long long n, s = 0, m = 1;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		m = 1;
		for (int p = i; p >= 1; p--) {
			m = m * p;

		}
		s = s + m;


	}
	cout << s;


	return 0;

}
