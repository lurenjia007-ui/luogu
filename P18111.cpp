#include <bits/stdc++.h>
#define int long long
using namespace std;
string change(string s)
{
    int l = s.size();
    for (int i = 0; i < l; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            s[i] = s[i] - 'a' + 'A';
        }
    }
    return s;
}
signed main()
{
    int t;
    cin >> t;
    string s;
    while (t--)
    {
        cin >> s;
        s = change(s);
        int z = 0;
        s = change(s);
        int l = s.size();
        for (int i = 0; i < l; i++)
        {   
            int ok=1;
            for (int j = 0; j < i; j++)
            {
                if (s[i] == s[j])
                {
                    ok=0;
                }
            }
            if(ok==1)
            {
                z++;
            }
        }
        if (z == 5)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << "No" << endl;
        }
    }
    return 0;
}
