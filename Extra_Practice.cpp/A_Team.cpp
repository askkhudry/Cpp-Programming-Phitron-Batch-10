#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int ans = 0;
    while (n--)
    {
        int a[3];
        int count_1 = 0;
        for (int i = 0; i < 3; i++)
        {
            cin >> a[i];
            if (a[i] == 1)
            {
                count_1++;
            }
        }
        if (count_1 >= 2)
        {
            ans++;
        }
    }
    cout << ans << "\n";
    return 0;
}