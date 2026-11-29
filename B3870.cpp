#include <bits/stdc++.h>
#define int long long
using namespace std;
int b[100];
signed main()
{
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n;
    cin >> n;
    if(n == 0)
    {
        cout << "00" << endl;
        return 0;
    }
    int c = 0;
    while(n > 0)
    {
        int x = n % 128;
        n /= 128;
        if(n > 0)
        {
            x += 128;
        }
        b[c] = x;
        c++;
    }
    string hx = "0123456789ABCDEF";
    for(int i = 0; i < c; i++)
    {
        cout << hx[b[i] / 16] << hx[b[i] % 16];
        if(i < c - 1)
        {
            cout << " ";
        }
    }
    cout << endl;
    return 0;
}