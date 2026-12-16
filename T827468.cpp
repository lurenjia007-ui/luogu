#include <iostream>
using namespace std;

int main() {
	long long k;
	cin >> k;
	if (k == 0) {
		cout << "2";
		return 0;
	}
	k = (k - 1) % 3;
	if (k ==0) {
		cout << "1";
	} else if (k ==1) {
		cout << "4";
	} else
		cout << "2";

	return 0;
}
