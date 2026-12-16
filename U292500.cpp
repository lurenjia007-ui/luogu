#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int n, a = 1;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		for (int p = 1; p <= n - a; p++) {
			cout << "           ";

		}
		a++;
		for (int j = 1; j <= n; j++) {
			if (i + 1 - j <= 0) {
				break;
			}
			if (i < 10) {
				cout << "  ";
			} else if (i >= 10 && i < 100) {
				cout << " ";
			}
			cout << i << "*";
			if (i + 1 - j < 10) {
				cout << "  ";
			} else if (i + 1 - j >= 10 && i + 1 - j < 100) {
				cout << " ";
			}
			cout << i + 1 - j << "=";
			if (i * (i + 1 - j) < 10) {
				cout << "  ";
			} else if (i * (i + 1 - j) >= 10 && i * (i + 1 - j) < 100) {
				cout << " ";
			}
			cout << (i * (i + 1 - j));

		}
		cout << endl;
	}
	return 0;
}



