#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 1)
            cout << string(m, '#') << "\n";
        else if (i % 4 == 2)
            cout << string(m - 1, '.') << "#\n";
        else if (i % 4 == 0)
            cout << "#" << string(m - 1, '.') << "\n";
    }
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n, m;
//     cin >> n >> m;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= m; j++)
//         {
//             if (i % 2 == 1)
//                 cout << "#";
//             else if (i % 4 == 2 && j == m)
//                 cout << "#";
//             else if (i % 4 == 0 && j == 1)
//                 cout << "#";
//             else
//             {
//                 cout << ".";
//             }
//         }
//         cout << "\n";
//     }
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n, m;
//     cin >> n >> m;
//     int count = 0;
//     for (int i = 1; i <= n; i++)
//     {
//         if (i % 2 == 0)
//         {
//             count++;
//         }
//         for (int j = 1; j <= m; j++)
//         {
//             if (i % 2 == 1)
//             {
//                 cout << "#";
//             }
//             else
//             {
//                 if ((count % 2) == 1)
//                 {
//                     if (j == m)
//                     {
//                         cout << "#";
//                     }
//                     else
//                     {
//                         cout << ".";
//                     }
//                 }
//                 else if ((count % 2) == 0)
//                 {
//                     if (j == 1)
//                     {
//                         cout << "#";
//                     }
//                     else
//                     {
//                         cout << ".";
//                     }
//                 }
//             }
//         }
//         cout << endl;
//     }
//     return 0;
// }