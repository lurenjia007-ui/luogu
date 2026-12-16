#include <iostream>
#include <cmath>
using namespace std;

int main() {
	double a;
	cin >> a;
	int b = a * 100;
	int a1 = b % 10,
	    a2 = (b / 10) % 10,
	    a3 = (b / 100) % 10,
	    a4 = (b / 1000) % 10,
	    a5 = (b / 10000) % 10;
	cout << (a1 + a2)*(a4 + a5 + a3);
	return 0;
}
