#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    set<int> level;

    int p;
    cin >> p;
    while (p--)
    {
        int a;
        cin >> a;
        level.insert(a);
    }
    
    int q;
    cin >> q;
    while (q--)
    {
        int b;
        cin >> b;
        level.insert(b);
    }

    cout << ((level.size() == n) ? "I become the guy.\n" : "Oh, my keyboard!\n");
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     int fre[n + 1];
//     for (int i = 1; i < n + 1; i++)
//     {
//         fre[i] = 0;
//     }
//     int p;
//     cin >> p;
//     while (p--)
//     {
//         int a;
//         cin >> a;
//         fre[a]++;
//     }
//     int q;
//     cin >> q;
//     while (q--)
//     {
//         int b;
//         cin >> b;
//         fre[b]++;
//     }
//     bool is_complete = true;
//     for (int i = 1; i < n + 1; i++)
//     {
//         if (fre[i] == 0)
//         {
//             is_complete = false;
//             break;
//         }
//     }
//     cout << ((is_complete) ? "I become the guy.\n" : "Oh, my keyboard!\n");
//     return 0;
// }