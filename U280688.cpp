#include <bits/stdc++.h>
using namespace std;

int main() {
	int T;
	cin >> T;
	while (T--) {
		int n;
		cin >> n;
		int c[10] = {0};
		for (int i = 1; i <= n; i++) {
			int x = i;
			while (x > 0) {
				c[x % 10]++;
				x /= 10;
			}
		}
		for (int i = 0; i <= 9; i++) {
			cout << c[i];
			if (i < 9)
				cout << " ";
		}
		cout << endl;
	}
	return 0;
}
