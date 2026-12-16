#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[100005],b[100005];
int check(int x)
{
    int sum=0;
    int num=1;
    for(int i=1;i<=n;i++)
    {
        if(sum+a[i]>x)
        {
            sum=a[i];
            num++;
        }else 

        {
            sum+=a[i];
        }
    }
    if(num>m)
    {
        return 0;
    }else if(num<m)
    {
        return 1;
    }else 
    {
        return 2;
    }
}
signed main()
{
    cin>>n>>m;
    int maxx=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        b[i]=a[i];
        maxx+=a[i];
    }
    sort(b+1,b+1+n);
    int le=b[n],ri=maxx;
    while(le<ri)
    {
        int mid=le+(ri-le)/2;
        if(check(mid)==2)
        {
            ri=mid;
        }else if(check(mid)==1)
        {
            ri=mid;
        }else 
        {
            le=mid+1;
        }
    }
    cout<<le<<endl;
    return 0;
}
