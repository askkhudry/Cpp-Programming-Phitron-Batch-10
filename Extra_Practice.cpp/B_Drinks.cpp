#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    double r = 0;
    for (int i = 1; i <= n; i++)
    {
        int p;
        cin >> p;
        r += ((double)p / 100);
    }
    r = (double)r / n;
    r = (double)r * 100;
    cout << fixed << setprecision(12) << r << endl;

    return 0;
}