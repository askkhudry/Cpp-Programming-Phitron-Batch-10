#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    int min = 0, ans = 0;

    while (n--)
    {
        int a, b;
        cin >> a >> b;
        min = (min - a) + b;
        if (ans < min)
        {
            ans = min;
        }
    }
    cout << ans << endl;
    return 0;
}