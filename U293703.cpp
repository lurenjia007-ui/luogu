#include <iostream>
using namespace std;

int main() {
	int n, m;
	cin >> n >> m;
	long long a[1000000];
	long long b[1000000] = {0}, l = 0;
	for (int i = 1; i <= m; i++) {
		cin >> a[i];
		if (a[i] <= 2) {
			int c = a[i] + 1;
			for (int w = 1; w <= 4; w++) {
				if (c >= 1)
					b[c]++;
				c--;
			}
		} else if (a[i] <= n - 1) {
			for (int z = a[i] + 1; z >= a[i] - 2; z--) {
				b[z] = b[z] + 1;
			}
		} else {
			for (int k = a[i]; k >= a[i] - 2; k--) {
				b[k] += 1;
			}
		}
	}
	for (int i = 1; i <= n; i++) {
		if (b[i] >= 2) {
			l = l + 1;
		}
	}
	cout << l;
	return 0;
}
