#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int h[100000005];

bool check(int x)
{
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        if(h[i]>x)
        {
            sum+=h[i]-x;
        }
    }
    return sum>=m;
}

signed main()
{
   cin>>n>>m;
   for(int i=1;i<=n;i++)
   {
       cin>>h[i];
   }
   int l=0,r=0;
   for(int i=1;i<=n;i++)
   {
      r=max(r,h[i]);
   }
   while(l<r)
   {
    int mid=l+(r-l+1)/2;
    if(check(mid))
    {
        l=mid;
    }
    else
    {
        r=mid-1;
    }
   }
   cout<<l<<endl;
    return 0;
}
