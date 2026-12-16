#include <iostream>
using namespace std;

int main() {
	int N;
	cin >> N;
	int m = N;
	int i = 1;
	while (i <= 1e6) {
		if (N % 2 == 0) {
			cout << N << "/" << "2" << "=" << N / 2 << endl;
			N = N / 2;
		} else if (N == 1)
			break;
		else {
			cout << N << "*" << "3" << "+" << "1" << "=" << N * 3 + 1 << endl;
			N = N * 3 + 1;
		}

		i++;
	}
	cout << "Done";
	return 0;
}
