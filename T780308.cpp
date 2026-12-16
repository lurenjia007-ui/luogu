#include <iostream>
using namespace std;

int main() {
	int m;
	char c;
	cin >> m >> c;
	if (m <= 5 && c == 'n') {
		cout << "8";
	}
	if (m <= 5 && c == 'y') {
		cout << "13";
	}
	if (m > 5 && c == 'n' ) {
		cout << 8 + 2 * (m - 5);
	}
	if (m > 5 && c == 'y' ) {
		cout << 13 + 2 * (m - 5);
	}
	return 0;
}
