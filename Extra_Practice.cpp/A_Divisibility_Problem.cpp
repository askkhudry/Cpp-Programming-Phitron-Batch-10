#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;

        int rem = a % b;

        int count = b - rem;
        if (a % b == 0)
        {
            cout << "0\n";
        }
        else
        {
            cout << count << "\n";
        }
        // cout << (b - a % b) % b << "\n";
    }
    return 0;
}

////tle asbe
// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int a, b;
//         cin >> a >> b;
//         int count = 0;
//         while ((a % b) != 0)
//         {
//             count++;
//             a++;
//         }
//         cout << count << "\n";
//     }
//     return 0;
// }