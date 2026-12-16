#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 200005;
int a[N], h[N];

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;

        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++)
        {
            cin >> h[i];
        }

        int l = 1, sum = 0, ans = 0;
        for (int r = 1; r <= n; r++)
        {
            if (r > 1 && h[r - 1] % h[r] != 0)
            {
                l = r;
                sum = 0;
            }

            sum += a[r];

            while (sum > k)
            {
                sum -= a[l];
                l++;
            }

            ans = max(ans, r - l + 1);
        }

        cout << ans << '\n';
    }
    return 0;
}