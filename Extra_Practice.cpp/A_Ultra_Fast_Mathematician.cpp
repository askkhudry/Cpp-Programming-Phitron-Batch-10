#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s1, s2;
    cin >> s1 >> s2;

    for (int i = 0; i < s1.size(); i++)
    {
        if (s1[i] != s2[i])
        {
            cout << "1";
        }
        else
        {
            cout << "0";
        }
    }
    cout << endl;

    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s1, s2;
//     cin >> s1 >> s2;
//     for (int i = 0; i < s1.size(); i++)
//     {
//         cout << (s1[i] != s2[i] ? '1' : '0');
//     }
//     cout << '\n';

//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s1, s2;
//     cin >> s1 >> s2;
//     for (int i = 0; i < s1.size(); i++)
//     {
//         cout << (s1[i] ^ s2[i]);
//     }
//     cout << '\n';
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s1, s2;
//     cin >> s1 >> s2;
//     string s(s1.size(), '0');
//     for (int i = s1.size() - 1; i >= 0; i--)
//     {
//         if (s1[i] != s2[i])
//         {
//             s[i] = '1';
//         }
//         else
//         {
//             s[i] = '0';
//         }
//     }
//     cout << s << '\n';
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s1, s2, s;
//     cin >> s1 >> s2;

//     for (int i = 0; i < s1.size(); i++)
//     {
//         if (s1[i] != s2[i])
//         {
//             s.push_back('1');
//         }
//         else
//         {
//             s.push_back('0');
//         }
//     }
//     cout << s << endl;
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s1, s2, s;
//     cin >> s1 >> s2;
//     for (int i = s1.size() - 1; i >= 0; i--)
//     {
//         if (s1[i] != s2[i])
//         {
//             s.push_back('1');
//         }
//         else
//         {
//             s.push_back('0');
//         }
//     }
//     reverse(s.begin(), s.end()); // উল্টো স্ট্রিংকে সোজা করলাম
//     cout << s << '\n';
//     return 0;
// }