#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
    int x,y,c;
    cin>>x>>y>>c;
    int ok1=0,ok2=0;
    if(x<=c)
    {
        ok1=1;
    }
    if(y<=c)
    {
        ok2=1;
    }
    if(ok1)
    {
        cout<<"Fine"<<" "<<c-x<<endl;
        return 0;
    }
    if(ok2)
    {
        cout<<"Quick"<<" "<<c-y<<endl;
        return 0;
    }
    if(!ok1&&!ok2)
    {
        cout<<"Impossible"<<endl;
    }
    return 0;
}
