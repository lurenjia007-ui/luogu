#include <bits/stdc++.h>
#define int long long
using namespace std;
int r,c,n,m;
char a[505][505];
struct node
{
    int x,y;
}b[250005];

int ju(node l)
{   
    int ans=0;
    char t;
    
    if(a[l.x][l.y]=='F')
    {
        t='M';
    }
    else
    {
        t='F';
    }
    
    int ok=1;
    for(int i=l.y-1;i>0;i--)
    {
        if(a[l.x][i]==t)
        {
            ok=0;
            break;
        }
    }
    if(ok)
    {
        ans++;
    }
    
    ok=1;
    for(int i=l.y+1;i<=c;i++)
    {
        if(a[l.x][i]==t)
        {
            ok=0;
            break;
        }
    }
    if(ok)
    {
        ans++;
    }
    
    ok=1;
    for(int i=l.x-1;i>0;i--)
    {
        if(a[i][l.y]==t)
        {
            ok=0;
            break;
        }
    }
    if(ok)
    {
        ans++;
    }
    
    ok=1;
    for(int i=l.x+1;i<=r;i++)
    {
        if(a[i][l.y]==t)
        {
            ok=0;
            break;
        }
    }
    if(ok)
    {
        ans++;
    }
    
    return ans;
}

signed main()
{
    cin>>r>>c>>n>>m;
    int p=1;
    for(int i=1;i<=r;i++)
    {
        for(int j=1;j<=c;j++)
        {
            cin>>a[i][j];
            if(a[i][j]=='F' || a[i][j]=='M')
            {
                b[p].x=i;
                b[p].y=j;
                p++;
            }
        }
    }
    
    int ans=0;
    for(int i=1;i<p;i++)
    {
        int s;
        s=ju(b[i]);
        if(s>=3)
        {
            ans++;
        }
    }
    
    cout<<ans<<endl;
    return 0;
}