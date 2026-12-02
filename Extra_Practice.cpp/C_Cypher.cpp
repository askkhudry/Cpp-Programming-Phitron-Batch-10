#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[n];
        // cout << n << endl;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            // cout << a[i] << " ";
        }
        // cout << "\n";
        for (int i = 0; i < n; i++)
        {
            int b;
            cin >> b;
            string s;
            cin >> s;
            // cout << b << " " << s << endl;
            for (char c : s)
            {
                if (c == 'D')
                {
                    a[i]++;
                    if (a[i] == 10)
                    {
                        a[i] = 0;
                    }
                }
                else
                {
                    a[i]--;
                    if (a[i] == -1)
                    {
                        a[i] = 9;
                    }
                }
            }
            cout << a[i] << " ";
        }
        cout << "\n";
    }
    return 0;
}