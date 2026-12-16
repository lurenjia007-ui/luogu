#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
   int n;
   cin >> n;
   int a[100000];
   for(int i=1;i<=n+1;i++){
    cin >> a[i];
   }
   sort(a,a+n+2);
   for(int i=1;i<=n+1;i++){
    cout<<a[i]<<" ";
   }
    return 0;
}
