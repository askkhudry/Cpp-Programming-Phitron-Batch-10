#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s, s1 = "hello";
    cin >> s;

    int j = 0;
    bool found = false;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == s1[j])
        {
            j++;
            if (j == s1.size())
            {
                found = true;
                break;
            }
        }
    }
    cout << ((/*condition*/ found) ? "YES\n" : "NO\n");
    return 0;
}