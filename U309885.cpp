#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int a;
	double b;
	cin >> a >> b;
	double s1 = 1.0 * a * (b / 10);
	double s2 = s1 / 10;
	s2 = round(s2);
	cout << s2 * 10;
	return 0;
}
