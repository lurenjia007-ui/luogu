#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n, m;
    cin >> n >> m;
    int a[100000], b[100000];
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= m; i++) {
        cin >> b[i];
    }
    int s[100005] = {0};
    
    while (1) {
        int f = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                if (b[j] != -1 && a[i] >= b[j]) {
                    s[i] = s[i] + b[j];
                    b[j] = -1;
                    f = 1;
                    break;
                }
            }
        }
        if (f == 0) {
            break;
        }
    }

    for (int i = 1; i <= n; i++) {
        cout << s[i] << " ";
    }
    return 0;
}
