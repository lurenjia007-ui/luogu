#include <bits/stdc++.h>
#define int long long
using namespace std;

string d[100005];

signed main() {
    int n;
    cin >> n;
    int j = 0;
    
    for (int i = 1; i <= n; i++) {
        int a;
        cin >> a;
        if (a == 1) {
            string s;
            cin >> s;
            d[j] = s;
            j++;
        } else if (a == 2) {
            j--;
            cout << d[j] << endl;
        }
    }
    return 0;
}
