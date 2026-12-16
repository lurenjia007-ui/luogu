#include <iostream>
#include <string>
using namespace std;

int main() {
	long long n, m, a[100001], b = 0, max = 0, l = 0;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> a[j];
			b = b + a[j];
		}
		if (b > max) {
			max = b;
			l = i;
		}
		b = 0;
	}
	cout << l << " " << max;
	return 0;
}
