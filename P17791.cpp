#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
	int n;
	cin >> n;
	int a = n;
	for (int i = 1; i <= n; i++) {
		if (i % 2) {
			for (int j = a; j > 0; j--) {
				cout << "+";
			}
		} else {
			for (int j = a; j > 0; j--) {
				cout << "-";
			}
		}
		cout << endl;
		a--;
	}
	return 0;
}
