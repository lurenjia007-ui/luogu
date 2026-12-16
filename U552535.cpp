#include <iostream>
using namespace std;

int main() {
	int a, b, c;
	cin >> a >> b >> c;
	int x = a - b * c;
	if (x > (a / 2)) {
		cout << "hai sheng " << x << " mi! jia you ya!";
	}
	if (x <= (a / 2)) {
		cout << "hai sheng " << x << " mi! chong ya!";
	}
	return 0;
}
