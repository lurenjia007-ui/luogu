#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m;
int x[100005];
int check(int k)
{
    int num = 1;
    int st = x[1];
    for (int i = 2; i <= n; i++)
    {
        if (x[i] - st >= k)
        {
            num++;
            st = x[i];
            if (num >= m)
                return 1;
        }
    }
    return 0;
}
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> x[i];
    }
    sort(x + 1, x + n + 1);
    int l = 1, r = x[n] - x[1];
    while (l < r)
    {
        int mid = l + (r - l + 1) / 2;
        if (check(mid))
        {
            l = mid;
        }
        else
        {
            r = mid - 1;
        }
    }
    cout << l << endl;
    return 0;
}
