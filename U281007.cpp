#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    double a[13][13];
    char s;
    cin>>s;
    for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
            cin>>a[i][j];
        }
    }
    if(s=='S'){
        double sum=0;
        int z=2;
        for(int i=7;i<=12;i++){
            for(int j=12-i;j<=11-i+z;j++){
                sum+=a[i][j];
            }
            z+=2;
        }
        printf("%.1lf\n",sum);
    }
    if(s=='M'){
        double sum=0;
        int z=2;
        for(int i=7;i<=12;i++){
            for(int j=12-i;j<=11-i+z;j++){
                sum+=a[i][j];
            }
            z+=2;
        }
        printf("%.1lf\n",sum/30.0);
    }
    return 0;
}
