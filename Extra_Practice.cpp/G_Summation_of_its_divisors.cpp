#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin >> n;

    long long sum = 0;
    long long len = sqrt(n), i = 1;
    while (i <= len)
    {
        if (n % i == 0)
        {
            sum += i;
            if (i != (n / i))
            {
                sum += (n / i);
            }
        }
        i++;
    }
    cout << sum << endl;
    return 0;
}