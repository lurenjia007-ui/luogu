#include <iostream>
#include <cstdio>
using namespace std;

int main() {
	int n, x, m, M = 0, m1 = 0, m2 = 0, n1 = 0, n2 = 0;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> x >> m;
		M = M + m;
		if (x == 1) {
			n1 = n1 + 1;
			m1 = m1 + m;
		} else if (x == 0) {
			n2 = n2 + 1;
			m2 = m2 + m;
		}
	}

	double v_all = 1.0 * M / n;
	printf("%.1f ", v_all);


	if (n1 == 0) {
		printf("X ");
	} else {
		double v_male = 1.0 * m1 / n1;
		printf("%.1f ", v_male);
	}


	if (n2 == 0) {
		printf("X");
	} else {
		double v_female = 1.0 * m2 / n2;
		printf("%.1f", v_female);
	}
	return 0;
}
