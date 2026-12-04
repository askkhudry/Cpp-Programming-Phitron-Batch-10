#include <bits/stdc++.h>
using namespace std;
int main()
{
    char s1[101], s2[101];
    cin >> s1 >> s2;

    for (char &c : s1)
    {
        c = tolower(c);
    }
    for (char &c : s2)
    {
        c = tolower(c);
    }

    int cmp = strcmp(s1, s2);
    cout << cmp << "\n";
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s1, s2;
//     cin >> s1 >> s2;
//     for (char &c : s1)
//     {
//         c = tolower(c);
//     }
//     for (char &c : s2)
//     {
//         c = tolower(c);
//     }
//     if (s1 == s2)
//     {
//         cout << "0\n";
//     }
//     else if (s1 > s2)
//     {
//         cout << "1\n";
//     }
//     else
//         cout << "-1\n";
//     return 0;
// }
