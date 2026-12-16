#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int a = 4;
	int b = 10, p = 3.1415993;
	double v1 = 4.0 / 3 * p * a * a * a;
	double v2 = 4.0 / 3 * p * b * b * b;
	double V = v1 + v2;
	int l = cbrt(V);
	cout << l;
	return 0;
}
