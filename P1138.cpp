#include <iostream>
#include <iostream>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;
    int a[10005];
    int b[10005];
    int len = 0;

   
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

  
    for(int i = 0; i < n; i++)
    {
        bool has = false;
        for(int j = 0; j < len; j++)
        {
            if(b[j] == a[i])
            {
                has = true;
                break;
            }
        }
        if(!has)
        {
            b[len] = a[i];
            len = len + 1;
        }
    }

    for(int i = 0; i < len - 1; i++)
    {
        for(int j = 0; j < len - 1 - i; j++)
        {
            if(b[j] > b[j+1])
            {
                int t = b[j];
                b[j] = b[j+1];
                b[j+1] = t;
            }
        }
    }

    if(len < k)
    {
        cout << "NO RESULT" << endl;
    }
    else
    {
        cout << b[k-1] << endl;
    }
    return 0;
}
