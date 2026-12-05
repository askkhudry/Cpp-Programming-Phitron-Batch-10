#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int count = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '4' || s[i] == '7')
        {
            count++;
        }
    }
    cout << ((/*condition*/ (count == 4) || (count == 7)) ? "YES\n" : "NO\n");
    return 0;
}