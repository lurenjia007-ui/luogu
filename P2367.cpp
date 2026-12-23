#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[10000005];
int cha[5000007];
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
        cha[i] = a[i] - a[i - 1];
    }
    while (p--)
    {
        int x, y, z;
        cin >> x >> y >> z;
        cha[x] += z;
        cha[y + 1] -= z;
    }
    int ans = 1e9;
    for (int i = 1; i <= n; i++)
    {
        cha[i] += cha[i - 1];
        if (cha[i] < ans)
        {
            ans = cha[i];
        }
    }
    cout << ans << endl;
    return 0;
}