#include <bits/stdc++.h>
#define int long long
using namespace std;
int k;
int f(int x)
{
    if (x <= k || (x + k) % 2 != 0)
    {
        return 1;
    }
    return f((x + k) / 2) + f((x - k) / 2);
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n >> k;
    cout << f(n) << endl;
    return 0;
}