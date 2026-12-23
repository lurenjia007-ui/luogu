#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
string s;
int a[1000005];
signed main()
{
    cin>>s;
    cin>>m;
    n=s.size();
    int num=0;
    for(int i=0;i<n-1;i++)
    {
        if(s[i]==s[i+1])
        {
            num++;
        } 
        a[i]=num;
    }
    while(m--)
    {
        int l,r;
        cin>>l>>r;
        int res=a[r-2];
        if(l>1)
        {
            res-=a[l-2];
        }
        cout<<res<<endl;
    }
    return 0;
}
