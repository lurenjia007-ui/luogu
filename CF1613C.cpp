#include <bits/stdc++.h>
#define int long long
using namespace std;
int t;
int n, h;
int a[10007];
int check(int x)
{
    int sum = 0;
    a[n+1]=a[n]+x;
    for (int i = 1; i <= n; i++)
    {
        if(a[i]+x>=a[i+1])
        {
            sum+=a[i+1]-a[i];
        }else 
        {
            sum+=x;
        }
    }
    return sum >= h;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> h;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        int l = 0, r = h;
        while (l < r)
        {
            int mid = l + (r - l) / 2;
            if (check(mid))
            {
                r = mid;
            }
            else
            {
                l = mid + 1;
            }
        }
        cout << l << endl;
    }
    return 0;
}
