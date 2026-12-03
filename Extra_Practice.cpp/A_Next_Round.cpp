#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int val = a[k - 1];
    int idx = 0;
    if (a[0] > 0)
    {
        for (int i = 0; i < n; i++)
        {
            if (a[i] >= val && a[i] != 0)
            {
                idx++;
            }
            else
            {
                break;
            }
        }
        cout << idx << "\n";
    }
    else
    {
        cout << "0\n";
    }

    return 0;
}