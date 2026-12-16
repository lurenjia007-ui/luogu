#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, t;
int b[1000005];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> t;
    while (t--)
    {
        cin >> n;
        int m = n * (n - 1) / 2;
        for (int i = 0; i < m; i++)
        {
            cin >> b[i];
        }
        sort(b, b + m);
        int pos = 0;
        for (int i = 1; i < n; i++)
        {
            cout << b[pos] << " ";
            pos += (n - i);
        }
        cout << 1000000000;
        cout << endl;
    }
    return 0;
}
