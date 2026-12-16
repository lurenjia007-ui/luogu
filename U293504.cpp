#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int n;
	cin >> n;
	int a1, a2, a3, a4, a5;
	int w = 0;
	for (int i = 1; i <= n; i++) {
		a1 = i % 10;
		a2 = (i / 10) % 10;
		a3 = (i / 100) % 10;
		a4 = (i / 1000) % 10;
		a5 = (i / 10000) % 10;
		if ((a1 == 0 || a1 == 2 || a1 == 3 || a1 == 8)
		        || (i >= 10 && (a2 == 0 || a2 == 2 || a2 == 3 || a2 == 8))
		        || (i >= 100 && (a3 == 0 || a3 == 2 || a3 == 3 || a3 == 8))
		        || (i >= 1000 && (a4 == 0 || a4 == 2 || a4 == 3 || a4 == 8))
		        || (i >= 10000 && (a5 == 0 || a5 == 2 || a5 == 3 || a5 == 8))) {
			w = w + i;
		}

	}
	cout << w;
	return 0;
}


