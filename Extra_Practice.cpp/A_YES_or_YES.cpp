#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        for (char &c : s)
        {
            c = tolower(c);
        }
        cout << ((s == "yes") ? "YES\n" : "NO\n");
    }
    return 0;
}