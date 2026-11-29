#include <bits/stdc++.h>
#define int long long
using namespace std;
double f(double x,int n)
{
    if(n==1)
    {
        return sqrt(1+x);
    }
    else 
    {
        return sqrt(n+f(x,n-1));
    }
}
signed main()
{
    double x;
    int n;
    cin>>x>>n;
    double ans=f(x,n);
    printf("%.2lf",ans);
    return 0;
}
