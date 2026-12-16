#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[10000005];
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, p;
    cin >> n >> p;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    for (int i = n; i >= 1; i--)
    {
        a[i] = a[i] - a[i - 1];
    }
    while (p--)
    {
        int x, y, z;
        cin >> x >> y >> z;
        a[x] += z;
        a[y + 1] -= z;
    }
    int ans = 1e9;
    for (int i = 1; i <= n; i++)
    {
        a[i] += a[i - 1];
        if (a[i] < ans)
        {
            ans = a[i];
        }
    }
    cout << ans << endl;
    return 0;
}