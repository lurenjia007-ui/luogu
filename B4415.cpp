#include <bits/stdc++.h>
#define int long long
using namespace std;
int m, n;
int mp[15][15];

signed main()
{
    cin >> n >> m;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin >> mp[i][j];
        }
    }
    int maxx=0;
    //枚举左上角
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            //枚举右下角
            for(int k=i;k<=n;k++)
            {
                for(int l=j;l<=m;l++)
                {   
                    int ok=1;
                    for(int a=i;a<=k;a++)
                    {
                        for(int b=j;b<=l;b++)
                        {
                            if(mp[a][b]==0)
                            {
                                ok=0;
                                break;
                            }
                        }
                        if(!ok)
                        {
                            break;
                        } 
                    }
                    if(!ok)
                    {
                        continue;
                    }else 
                    {
                        int s=(k-i+1)*(l-j+1);
                        maxx=max(maxx,s);
                    }
                }
            }
        }
    }
    cout << maxx << endl;
    return 0;
}
