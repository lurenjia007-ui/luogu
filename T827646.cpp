#include <iostream>
using namespace std;

int main() {
	long long h, a;
	cin >> h >> a;
	int c = 0;
	long long hi, ai;
	while (cin >> hi >> ai) {
		if (hi == 0) {
			break;

		}

		long long t = (hi + a - 1) / a;
		long long hurt = (t - 1) * ai;

		if (h <= hurt) {
			cout << "救救我，八千代小姐！";
			return 0;
		}
		c++;
	}
	cout << c;
	return 0;
}
