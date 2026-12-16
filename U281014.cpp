#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n;
    cin>>n;
    int a[2000][2000];
    int s;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
                int x = n -j + 1;
                int y = n -i + 1;
                a[i][j] = min(min(x, i), min(y, j));
                 cout << a[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}
