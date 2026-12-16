#include <bits/stdc++.h>
#define int long long
using namespace std;

string s[100005];

signed main() {
    int n, x;
    cin >> n >> x;
    for (int i = 0; i < n; i++) {
        cin >> s[i];
    }
    sort(s, s + n);
    int ans = 0;
    int m = 0;
    int c = 1;
    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1]) {
            c++;
        } else {
            ans += c * c;
            m++;
            c = 1;
        }
    } 
    ans += c * c;
    m++;
    
    if (m > 1) {
        ans -= (m - 1) * x;
    }
    
    cout << ans << endl;
    
    return 0;
}
