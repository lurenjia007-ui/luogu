#include <bits/stdc++.h>
#define int long long
using namespace std;

int a[10000000];
int c = 0;

signed main() {
    for (int i = 1; i <= 1e18; i *= 2) {
        for (int j = 1; i * j <= 1e18; j *= 5) {
            if (i * j > 1) {
                a[c++] = i * j;
            }
        }
    }
    
    sort(a, a + c);
    
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        cout << a[n - 1] << "\n";
    }
    
    return 0;
}
