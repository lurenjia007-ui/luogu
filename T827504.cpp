#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
	int T;
	cin >> T;
	long long a, b;
	string m, c = "Alice", d = "Bob";
	for (int i = 1; i <= T; i++) {
		cin >> a >> b;
		string e = c, r = d;
		for (int j = 1;; j++) {
			if (a / b >= 2) {
				m = e;
				cout << m << endl;
				break;
			}
			a = a - b;
			swap(a, b);
			swap(e, r);
		}
	}
	return 0;
}
