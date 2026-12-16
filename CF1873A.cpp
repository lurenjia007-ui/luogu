#include <bits/stdc++.h>
#define int long long
using namespace std;
int n;
string s;
signed main()
{
    cin >> n;
    while (n--)
    {
        cin >> s;
        if (s == "abc" || s == "acb" || s == "bac" || s == "cba")
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}
