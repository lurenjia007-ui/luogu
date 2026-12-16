#include <bits/stdc++.h>
#define int long long
using namespace std;
int l,n,k;
int a[1000005];
int check(int x)
{
    int num=0;
    for(int i=2;i<=n;i++)
    {
        int gap=a[i]-a[i-1];
        if(gap>x)
        {
            num+=(gap-1)/x;
        }
    }
    return num<=k;
}
signed main()
{
    cin>>l>>n>>k;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    int le=1,re=l;
    while(le<re)
    {
        int mid=le+(re-le)/2;
        if(check(mid))
        {
            re=mid;
        }else 
        {
            le=mid+1;
        }
    }
    cout<<le<<endl;
    return 0;
}
