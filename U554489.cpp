#include <iostream>
using namespace std;

int main() {
	int a, b, c;
	cin >> a >> b >> c;
	if (a + b == c && a - b != c)
		cout << "plus";
	if (a - b == c && a + b != c)
		cout << "minus";
	if (a - b == c && a + b == c)
		cout << "all right";
	if (a - b != c && a + b != c)
		cout << "all wrong";
	return 0;
}
