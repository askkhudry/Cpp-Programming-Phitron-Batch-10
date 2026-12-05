#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long k, n, w;
    cin >> k >> n >> w;

    long long total = 0;
    for (int i = 1; i <= w; i++)
    {
        total = total + (i * k);
    }
    cout << ((/*condition*/ (total - n) > 0) ? total - n : 0);
    return 0;
}