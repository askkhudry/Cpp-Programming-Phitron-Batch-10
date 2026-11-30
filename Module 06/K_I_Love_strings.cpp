#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        string s, t;
        cin >> s >> t;

        int mx = max(s.size(), t.size());
        for (int i = 0; i < mx; i++)
        {
            if (i < s.size())
                cout << s[i];
            if (i < t.size())
                cout << t[i];
        }
        cout << '\n';
    }
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     while (n--)
//     {
//         string s, t;
//         cin >> s >> t;
//         // cout << s << " " << t << endl;
//         int len_s = s.size();
//         int len_t = t.size();
//         int len = len_s;
//         if (len < len_t)
//         {
//             len = len_t;
//         }
//         int i = 0;
//         while (i < len)
//         {
//             if (i < len_s)
//             {
//                 cout << s[i];
//             }
//             if (i < len_t)
//             {
//                 cout << t[i];
//             }
//             i++;
//         }
//         cout << "\n";
//     }
//     return 0;
// }
