#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m;
int a[(int)1e5 + 5];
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
    int l = 1, sum = 0, ans = 0;
    for (int r = 1; r <= n; r++)
    {
        sum += a[r];
        while (sum > m)
        {
            sum -= a[l];
            l++;
        }
        ans = max(ans, r - l + 1);
    }
    cout << ans << endl;
    return 0;
}
