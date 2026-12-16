#include <iostream>
#include <cmath>
using namespace std;

int main() {
	long long n;
	cin >> n;
	long long a1 = 1, a2 = 1, w;
	if (n == 2) {
		cout << "1";
		return 0;
	}
	for (int i = 3; i <= n; i++) {
		w = (a1 + a2)% (10 * 10 * 10 * 10 * 10 * 10 * 10 * 10 * 10 + 7);
		
		a1 = a2;
		a2 = w;
	}
	cout << w ;

	return 0;
}


