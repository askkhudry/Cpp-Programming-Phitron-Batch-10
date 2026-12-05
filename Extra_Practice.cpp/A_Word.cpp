#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int upper = 0, lower = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (isupper(s[i]))
        {
            upper++;
        }
        else if (islower(s[i]))
        {
            lower++;
        }
    }
    if (lower >= upper)
    {
        for (char &c : s)
        {
            c = tolower(c); // toupper(c)
        }
        cout << s << endl;
    }
    else
    {
        for (char &c : s)
        {
            c = toupper(c); // tolower(c)
        }
        cout << s << endl;
    }

    return 0;
}