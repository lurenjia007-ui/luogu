#include <bits/stdc++.h>
#define int long long
using namespace std;

int t;
string x;

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> t;
    while (t--)
    {
        cin >> x;
        int pos = x.size();
        for (int i = x.size() - 1; i >= 0; i--)
        {
            if (x[i] >= '5')
            {
                pos = i;
                if (i == 0)
                {
                    x = "1" + x;
                    pos++;
                }
                else
                {
                    x[i - 1]++;
                }
            }
        }
        for (int i = pos; i < x.size(); i++)
        {
            x[i] = '0';
        }
        cout << x << "\n";
    }
    return 0;
}