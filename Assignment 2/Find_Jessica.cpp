#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    // cout << s;

    stringstream ss(s);
    string word;

    bool find = false;
    while (ss >> word)
    {
        if (word == "Jessica")
        {
            find = true;
            break;
        }
    }

    cout << ((find) ? "YES\n" : "NO\n");
    // if (find)
    //     cout << "YES\n";
    // else
    //     cout << "NO\n";
    return 0;
}
