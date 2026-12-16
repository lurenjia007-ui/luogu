#include <iostream>
using namespace std;

int main() {
	long long a, b, m = 0;
	while (cin >> a >> b) {
		if (a == 0 && b == 0) {
			break;
		}
		if (a > b) {
			m = m + a;
		} else if (a == b) {
			m = m + a + b;
		} else if (a < b) {
			m = m + b;
		}
	}
	cout << m;
	return 0;
}
