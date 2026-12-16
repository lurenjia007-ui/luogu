#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, k, q;
int d[10000005], pre[10000005];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> k >> q;
    for (int i = 1; i <= n; i++)
    {
        int l, r;
        cin >> l >> r;
        d[l]++;
        d[r + 1]--;
    }
    int num = 0;
    for (int i = 1; i <= 200000; i++)
    {
        num += d[i];
        pre[i] = pre[i - 1];
        if (num >= k)
        {
            pre[i]++;
        }
    }
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        cout << pre[r] - pre[l - 1] << endl;
    }
    return 0;
}
