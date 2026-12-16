#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        if (k > 3 * n) {
            cout << -1 << endl;
            continue;
        }
        if (k <= n) {
            cout << n - k << endl;
            continue;
        }
        if ((k - n) % 2 == 0) {
            cout << "0" << endl;
        } else {
            if (3 * (n - 1) >= k) {
                cout << "1" << endl;
            } else {
                cout << "-1" << endl;
            }
        }
    }
    return 0;
}
