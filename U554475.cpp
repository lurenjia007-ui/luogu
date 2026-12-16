#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	int x, a, b, c;
	cin >> x >> a >> b >> c;
	double t = 1.0 * x / (a + b);
	double d = c * t;
	printf("%.4f", d);


	return 0;
}
