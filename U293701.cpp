#include <iostream>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    int a[1000000];
    long long s=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        s+=a[i];
    }
    int v=a[k];
    int t=(v+4)/5;
    s=s-v+t;
    cout<<s<<endl;
    return 0;
}
