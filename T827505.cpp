#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int h1, m1, h2, m2;
	cin >> h1 >> m1 >> h2 >> m2;
	int t1, t2, T;
	t1 = h1 * 60 + m1;
	t2 = h2 * 60 + m2;
	if (t2 < t1)
		t2 += 24 * 60;

	int n, p[100000];
	cin >> n;
	double s = 0;
	for (int i = 1; i <= n; i++) {
		cin >> p[i];
	}

	char b[100000];
	for (int y = 1; y <= n - 1; y++) {
		cin >> b[y];
	}

	long long now = t1;
	now += p[1];

	for (int u = 1; u <= n - 1; u++) {
		int pu = p[u + 1];
		if (b[u] == 'M') {
			now += 10;
			pu = round(pu * 0.8);
		} else if (b[u] == 'W') {
			now += 5;
		} else if (b[u] == 'N') {
			pu = pu + 5;
		}
		now += pu;
	}

	T = now;
	if (T > t2) {
		cout << "No" << " " << T - t2;
	} else {
		cout << "Yes" << " " << t2 - T;
	}
	return 0;
}
