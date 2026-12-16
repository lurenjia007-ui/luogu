#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	long long w[1000000], c[1000000];
	double s[1000000], min = 999999, m = 0;
	for (int i = 1; i <= n; i++) {
		cin >> w[i] >> c[i];
		s[i] = 1.0 * c[i] / w[i];
		m = m + w[i];
		if (s[i] < min) {
			min = s[i];
		}
	}
	printf("%.2f", min * m);
	return 0;
}
