#include <bits/stdc++.h>
#define int long long
using namespace std;
int n;
int a[100007],b[100007],summ[100007];
int m;
int type, l, r;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    cin>>a[1];
    summ[1]=a[1];
    for (int i = 2; i <= n; i++)
    {
        cin >> a[i];
        b[i]=a[i];
        summ[i]=summ[i-1]+a[i];
    }
    sort(b+1,b+n+1);
    int sumb[100007];
    sumb[1]=b[1];
    for (int i = 2; i <= n; i++)
    {
        sumb[i]=sumb[i-1]+b[i];
    }
    cin >> m;
    while(m--)
    {
        cin >> type >> l >> r;
        if(type==1)
        {
            cout << summ[r]-summ[l-1] << endl;
        }
        else
        {
            cout << sumb[r]-sumb[l-1] << endl;
        }
    }
    return 0;
}
