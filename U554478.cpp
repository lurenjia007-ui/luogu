#include <iostream>
using namespace std;

int main() {
	int a = 1, b = 2, c = 3, d, e;
	cin >> d >> e;
	if (d == 1 && e == 2 || d == 2 && e == 1)
		cout << c;
	if (d == 1 && e == 3 || d == 3 && e == 1)
		cout << b;
	if (d == 2 && e == 3 || d == 3 && e == 2)
		cout << a;

	return 0;
}
