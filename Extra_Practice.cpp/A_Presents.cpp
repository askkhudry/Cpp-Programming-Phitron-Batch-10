#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    int b[n];
    for (int i = 1; i <= n; i++)
    {
        b[a[i]] = i;
    }
    cout << b[1];
    for (int i = 2; i <= n; i++)
    {
        cout << " " << b[i];
    }

    return 0;
}