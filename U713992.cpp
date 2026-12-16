#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
    int m,n;
    cin>>n>>m;
    if(n%2==1&&m%2==0||n%2==0&&m%2==1||n%2==0&&m%2==0){
        cout<<"ou";
    }else {
        cout<<"ji";
    }
    return 0;
}
