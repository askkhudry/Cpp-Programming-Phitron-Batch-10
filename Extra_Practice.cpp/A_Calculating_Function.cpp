#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin >> n;
    long long even, odd;
    if (n % 2 == 0)
    {
        even = n / 2;
        odd = n / 2;
    }
    else
    {
        even = n / 2;
        odd = (n / 2) + 1;
    }
    long long even_sum = (even * (even + 1)), odd_sum = (odd * (-odd));

    long long ans = even_sum + odd_sum;
    cout << ans << endl;

    return 0;
}