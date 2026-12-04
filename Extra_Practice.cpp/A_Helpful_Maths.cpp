#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    sort(s.begin(), s.end());
    // cout << s;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] != '+')
        {
            cout << s[i];
            if (i != s.size() - 1)
            {
                cout << "+";
            }
        }
    }
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s, num = "";
//     cin >> s;
//     for (int i = 0; i < s.size(); i += 2)
//     {
//         num += s[i];
//     }
//     // cout << num;
//     sort(num.begin(), num.end());
//     // cout << num;

//     for (int i = 0; i < num.size(); i++)
//     {
//         if (i > 0)
//         {
//             cout << "+";
//         }
//         cout << num[i];
//     }

//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s;
//     cin >> s;
//     int fre[4] = {0};
//     int len = s.size();

//     for (int i = 0; i < len; i += 2)
//     {
//         fre[s[i] - '0']++;
//     }
//     int i = 1, j = 0;

//     while (i < 4)
//     {
//         while (fre[i] > 0)
//         {
//             j++;
//             cout << i;
//             fre[i]--;

//             if (j > len / 2)
//             {
//                 return 0;
//             }
//             cout << "+";
//         }
//         i++;
//     }

//     return 0;
// }
