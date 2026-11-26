#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m;
int r[100000], c[100000];
bool check(int x)
{
    int sum = 0;
    for (int i = 0; i < m; i++)
    {
        sum += ((c[i] - 1) / (x + 1) + 1) * r[i];
        if (sum >= n)
        {
            return true;
        }
    }
    return false;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    int maxc = 0;
    for (int i = 0; i < m; i++)
    {
        cin >> r[i] >> c[i];
        maxc = max(maxc, c[i]);
    }
    int left = 0, right = maxc;
    int ans;
    while (left <= right)
    {
        int mid = (left + right) / 2;
        if (check(mid))
        {
            left = mid + 1;
            ans = mid;
        }
        else
        {
            right = mid - 1;
        }
    }
    cout << ans << endl;
    return 0;
}
