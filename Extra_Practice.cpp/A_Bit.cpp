#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    int y = 0;
    while (t--)
    {
        string s;
        cin >> s;

        if (s[0] == '+')
        {
            ++y;
        }
        else if (s[0] == '-')
        {
            --y;
        }
        else
        {
            if (s[1] == '+')
            {
                y++;
            }
            else
            {
                y--;
            }
        }
    }
    cout << y << endl;

    // int a = 0;
    // // int b = a++;
    // a = ++a;
    // cout << a;

    return 0;
}