#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,k;
int l[1000007];
int check(int x)
{
    int num=0;
    for(int i=1;i<=n;i++)
    {
        num+=(l[i]/x);
        if(num>=k)
        {
            return 1;
        }
    }
    return 0;
}
signed main()
{
    cin>>n>>k;
    for(int i=1;i<=n;i++)
    {
        cin>>l[i];
    }
    sort(l+1,l+n+1);
    int le=0,re=l[n];
    while(le<re)
    {
        int mid=le+(re-le+1)/2;
        if(check(mid))
        {
            le=mid;
        }else 
        {
            re=mid-1;
        }
    }
    cout<<le<<endl;
    return 0;
}
