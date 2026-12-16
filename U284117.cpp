#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int m = 3500, x = 120;
	for (int i = 0; i >= 0; i++) {
		if (i * x < m) {
			x--;
		} else {
			cout << (int)round(i);
			break;
		}
	}
	return 0;
}
