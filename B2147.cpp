#include <bits/stdc++.h>
#define int long long
using namespace std;
double sum(int n,int x)
{
    if(n==x+1)
    {
        return 1;
    }
    return pow(n,0.5)*sum(n-1,x);
}
signed main()
{
    int n,x;
    cin>>n>>x;
    cout<<sum(n,x)<<endl;
    return 0;
}
