#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int fre[26] = {0};
    int len = s.size();

    for (int i = 0; i < len; i++)
    {
        fre[s[i] - 'a']++;
    }
    int count = 0;
    for (int i = 0; i < 26; i++)
    {
        if (fre[i] > 0)
        {
            count++;
        }
    }

    if (count % 2 == 0)
    {
        cout << "CHAT WITH HER!\n";
    }
    else
    {
        cout << "IGNORE HIM!\n";
    }
    return 0;
}