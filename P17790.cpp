#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    double a, b;
    cin >> a >> b;
    
    if (b >= a - 1e-6) { 
        printf("1 %.2f\n", a);
        return 0;
    }
    
    int c = 9;
    for (int i = 3; i < 7; i++) {
        double z = 0.1 * c * a;
        
        if (z <= b + 1e-6) {
            printf("%d %.2f\n", i, z);
            return 0;
        }
        c--;
    }
    
    cout << "-1\n";
    return 0;
}
