#include <iostream>
using namespace std;

int main() {
	int a, b, c;
	cin >> a >> b >> c;
	int m = a;
	int n = a;
	if (b > m)
		m = b;
	if (c > m)
		m = c;
	if (b < n)
		n = b;
	if (c < n)
		n = c;
	cout << m + n;
	return 0;
}
