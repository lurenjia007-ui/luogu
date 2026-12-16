#include <bits/stdc++.h>
#define int long long
using namespace std;

int a[105][105];

signed main()
{
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }
    int t = 0, b = n - 1, l = 0, r = n - 1;
    int c = 1;
    while(t < b)
    {
        int len = r - l;
        for(int i = 0; i < len; i++)
        {
            if(c % 2 == 1)
            {
                int tmp = a[t][l + i];
                a[t][l + i] = a[b - i][l];
                a[b - i][l] = a[b][r - i];
                a[b][r - i] = a[t + i][r];
                a[t + i][r] = tmp;
            }
            else
            {
                int tmp = a[t][l + i];
                a[t][l + i] = a[t + i][r];
                a[t + i][r] = a[b][r - i];
                a[b][r - i] = a[b - i][l];
                a[b - i][l] = tmp;
            }
        }
        t++; b--; l++; r--; c++;
    }
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
