#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    int n;
    cin >> n;
    while(n--)
    {
        double R1, R2;
        cin >> R1 >> R2;
        double u0 = (R1 + sqrt(R1*R1 + 8*R2*R2)) / 4.0;
        double x0 = sqrt(R2*R2 - u0*u0);
        double Smax = 2 * x0 * (u0 - R1);
        printf("%.10lf\n", Smax);
    }
    return 0;
}
