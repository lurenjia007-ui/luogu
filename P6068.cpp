#include <bits/stdc++.h>
#define int long long
using namespace std;
int t;
int n;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>t;
    while(t--)
    {
        cin>>n;
        if(n<6)
        {
            cout<<-1<<endl;
            continue;
        }
        int ans=1e9;
       for(int i=1;i<=n/i;i++)
       {
        if(n%i!=0)
        {
            continue;
        }
        int j=n/i;
        if(i>=6)
        {
            ans=min(ans,i);
        }else
        {
            if(j>=6&&n%j==0)
            {
                ans=min(ans,j);
            }
        }
       }
       cout<<n/ans<<endl;
    }
    return 0;
}
