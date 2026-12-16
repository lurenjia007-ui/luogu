#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m;
int a[1000007], b;
int check(int x)
{
    int l = 1, r = n, mid;

    while (l < r)
    {
        mid = l + (r - l) / 2;
        if (a[mid] >= x)
        {
            r = mid;
        }
        else
        {
            l = mid + 1;
        }
    }
    if (a[l] == x)
    {
        return l;
    }
    else
    {
        return -1;
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    while (m--)
    {
        cin >> b;
        int ans = check(b);
        cout << ans << " ";
    }
    return 0;
}
