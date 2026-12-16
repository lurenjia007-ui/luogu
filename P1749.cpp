#include <iostream>
using namespace std;

int main()
{
    long long t;
    cin >> t;
    for(int i=1;i<=t;i++)
    {
        long long n,k;
        cin >> n >> k;
        long long s = k*(k+1)/2;
        if(n >= s)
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
