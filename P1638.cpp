#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[(int)1e6+10];
int b[(int)1e6+10];
signed main()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    int l=1,sum=0,ans=1e9;
    int al=1,ar=1;
    for(int r=1;r<=n;r++)
    {
        if(b[a[r]]==0)
        {
            sum++;  
        }
        b[a[r]]++;
        while(sum==m)
        {
            if(r-l+1<ans)
            {
                ans=r-l+1;
                al=l;
                ar=r;
            }
            b[a[l]]--;
            if(b[a[l]]==0)
            {
                sum--;
            }
            l++;
        }
    }
    cout<<al<<" "<<ar;
    return 0;
}
