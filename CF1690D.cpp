#include <bits/stdc++.h>
#define int long long
using namespace std;
int t,n,k;
string s;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--)
    {
        cin>>n>>k;
        cin>>s;
            int num=0;
            for(int j=0;j<k;j++)
            {
                if(s[j]=='W')
                {
                    num++;
                }
            }
            int minn=num;
            for(int i=1;i<=n-k;i++)
            {
                num-=(s[i-1]=='W');
                num+=(s[i+k-1]=='W');
                minn=min(minn,num);
            }
        cout<<minn<<endl;
    }
    return 0;
}
