#include <bits/stdc++.h>
using namespace std;

int main() {
	string s;
	int n, b;
	cin >> n;
	getline(cin, s);
	for (int i = 1; i <= n; i++) {
		getline(cin, s);
		int maxn = 1, a = 1;
		char maxc=s[0];
		for (int x = 1; x < (int)s.size(); x++) {
			if (s[x] == s[x - 1]) {
				a++;
			} else {
				if (a > maxn) {
					maxn = a;
					maxc = s[x - 1];
				}
				a = 1;

			}
			b = x;
		}
		if (a > maxn) {
			maxn = a;
			maxc = s[b - 1];
		}
		cout << maxc << " " << maxn << endl;
	}
	return 0;
}
