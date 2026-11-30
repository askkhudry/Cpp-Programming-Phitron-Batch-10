#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    // cout << s;

    // for (int i = 0; i < s.size(); i++) // index wise for loop
    // {
    //     cout << s[i] << endl;
    // }

    // element wise for loop
    for (char c : s) // ekhane string theke jei data type er variable asbe seta ekhane dite hobe tarpor setar ekta variable dite hobe tarpor collon dite hobe ar sobar seshe string ta dite hobe; ekhane c protibar ekta kore char s theke nicche tarpor print kore dicche
    {
        cout << c << endl;
    }
    return 0;
}