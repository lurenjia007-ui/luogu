#include <bits/stdc++.h>
#define int long long
using namespace std;
int t,n,k;
signed main()
{
    cin>>t;
    while(t--)
    {
        string s;
        cin>>n>>k>>s;
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='B')
            {
                for(int j=i;j<i+k;j++)
                {
                  if(s[j]=='B')
                  {
                    s[j]='W';
                  }  
                }
                ans++;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
