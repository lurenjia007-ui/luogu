#include <iostream>
#include <string>
using namespace std;

int main() {
	int t;
	cin >> t;
	string a;
	for (int i = 0; i < t; i++) {
		cin >> a;
		for (int j = 0; j < 6; j++) {

		}
		if (a[0] + a[1] + a[2] == a[3] + a[4] + a[5]) {
			cout << "YES" << endl;
		} else {
			cout << "NO" << endl;
		}
		a[1] = 0;
		a[2] = 0;
		a[3] = 0;
		a[4] = 0;
		a[5] = 0;
		a[0] = 0;
	}
	return 0;
}
