#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n;
    cin >> n;
    
    int ans = 0;
    char l = '0', r = '0';
    
    for (int i = 1; i <= n; i++) {
        char c;
        cin >> c;
        
        int add = 0;
        if (c == l) add++;
        if (r == c) add++;
        if (l == r) add++;
        
        ans = ans * 2 + add;
        
        l = c;
        r = c;
    }
    
    cout << ans;
    return 0;
}
