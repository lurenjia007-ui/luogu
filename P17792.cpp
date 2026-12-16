#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int a, b;
    cin >> a >> b;
    int f = 0;

    for (int i = a; i <= b; i++) {
        int t = i;
        int x[20]; 
        int n = 0;
        
        while (t > 0) {
            x[n] = t % 10;
            t /= 10;
            n++;
        }
        
        int k = 1;
        
        for (int j = n - 1; j >= 0; j--) {
            int p = n - j;
            int v = x[j];
            
            if (p % 2 == 1) { 
                if (v % 2 == 0) { 
                    k = 0; 
                    break; 
                }
            } else {
                if (v % 2 != 0) { 
                    k = 0; 
                    break; 
                }
            }
        }

        if (k == 1) {
            cout << i << " ";
            f = 1;
        }
    }

    if (f == 0) {
        cout << "-1";
    }

    return 0;
}
