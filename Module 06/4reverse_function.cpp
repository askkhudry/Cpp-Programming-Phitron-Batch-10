#include <bits/stdc++.h>
using namespace std;
int main()
{
    // array reverse
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    reverse(a, a + n); // reverse function er vitore ekta starting point and ekta ending point dite hoy
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;

    // string reverse
    string s;
    cin >> s;
    reverse(s.begin(), s.end());
    cout << s << endl;
    return 0;
}