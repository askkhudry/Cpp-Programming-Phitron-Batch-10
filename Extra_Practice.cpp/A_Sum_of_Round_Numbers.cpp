#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int count = 0;
        int val = n, num = n;
        while (val > 0)
        {
            if (val % 10 != 0)
            {
                count++;
            }
            val /= 10;
        }
        cout << count << endl;
        int power = 1;
        while (num > 0)
        {
            if (num % 10 != 0)
            {
                cout << (num % 10) * power << " ";
            }
            num /= 10;
            power *= 10;
        }
        cout << endl;
    }
    return 0;
}