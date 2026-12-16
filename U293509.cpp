#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int n, m;
	cin >> n >> m;
	int a = n / m;
	int b = n % m;

	for (int i = 1; i <= m - b; i++) {
		cout << a << " ";
	}
	for (int i = 1; i <= b; i++) {
		cout << a + 1 << " ";
	}
	return 0;
}
