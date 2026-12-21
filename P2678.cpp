#include <bits/stdc++.h>
#define int long long
using namespace std;
int L, n, m;
int ls[50007];
int len[50007];
int check(int x)
{
    int sum = 0, num = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += len[i];

        if (sum < x)
        {
            num++;
        }
        else
        {
            sum = 0;
        }
    }
    sum += len[n + 1];
    if (sum < x)
    {
        num++;
    }
    return num <= m;
}
signed main()
{
    cin >> L >> n >> m;
    int maxx = -1e9;

    for (int i = 1; i <= n; i++)
    {
        cin >> ls[i];
        len[i] = ls[i] - ls[i - 1];
        maxx = max(maxx, len[i]);
    }
    len[n + 1] = L - ls[n];
    int l = 0, r = L;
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
