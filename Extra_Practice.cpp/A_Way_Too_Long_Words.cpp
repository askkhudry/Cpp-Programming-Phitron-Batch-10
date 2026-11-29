#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        string s;
        cin >> s;

        int length = s.size();
        // cout << length << endl;
        if (length > 10)
        {
            cout << s[0] << length - 2 << s.back() << endl;
        }
        else
        {
            cout << s << endl;
        }
    }
    return 0;
}