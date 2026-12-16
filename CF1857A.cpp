#include <bits/stdc++.h>
#define int long long
using namespace std;
int t;

signed main()
{
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int a[100000];
        int ji=0,ou=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(a[i]%2==1)
            {
                ji++;
            }else 
            {
                ou++;
            }
        }
        if(ji%2==1)
        {
            cout<<"No"<<endl;
        }else
        {
            cout<<"Yes"<<endl;
        }
    }    
    return 0;
}
