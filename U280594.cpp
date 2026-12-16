#include <iostream>
using namespace std;

int main() {
	char a;
	cin >> a;
	if (a == 'G') {
		cout << "Hello, my master!" << endl;
		cout << "I'm Xiaoluo.";
	}
	else if (a == 'N') {
		cout << "I'm Xiaoluo.";
	}
	else if (a == 'S') {
		cout << "Teinei teinei teinei~";
	}
	else if (a == 'B' || a == 'Q') {
		cout << "Bye bye!";
	} else
		cout << "Sorry...";
	return 0;
}
