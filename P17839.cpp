#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int x;
    cin >> x;
    
    for (int y = 1; y <= 100; y++) {
        if ((x + y) % 11 == 0) {
            cout << y << endl;
            break;
        }
    }
    
    return 0;
}
