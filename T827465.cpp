#include <iostream>
using namespace std;

int main() {
	int n, m;
	cin >> n >> m;
	int c = 0;
	for (int i = 1; i <= n; i++) {
		int b = m - i;
		if (b > i && b <= n) {
			c++;
		}
	}
	cout << c;
	return 0;
}
