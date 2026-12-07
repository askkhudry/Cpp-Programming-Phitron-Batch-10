#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        cout << ((i % 2 == 0) ? "I love " : "I hate ");
        cout << ((i == n) ? "it\n" : "that ");
    }
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     for (int i = 1; i <= n; i++)
//     {
//         if (i == n && i % 2 == 0)
//         {
//             cout << "I love it\n";
//             break;
//         }
//         else if (i == n && i % 2 != 0)
//         {
//             cout << "I hate it\n";
//             break;
//         }
//         else if (i % 2 != 0)
//         {
//             cout << "I hate that ";
//         }
//         else if (i % 2 == 0)
//         {
//             cout << "I love that ";
//         }
//     }
//     return 0;
// }