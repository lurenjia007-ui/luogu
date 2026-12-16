#include <iostream>
using namespace std;

int main() {
	int a;
	cin >> a;
	for (int i = 1; i <= a; i++) {
		cout << "Today, I ate " << i << " " << "apple";
		if (i > 1)
			cout << "s";

		cout << "." << endl;
	}

	return 0;
}
