#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[100005];
signed main()
{
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sort(a, a + n);
    int len = unique(a, a + n) - a;
    int cur = 1, ans = 1;
    for(int i = 1; i < len; i++)
    {
        if(a[i] == a[i-1] + 1)
        {
            cur++;
        }
        else
        {
            cur = 1;
        }
        if(cur > ans)
        {
            ans = cur;
        }
    }
    cout << ans << endl;
    return 0;
}