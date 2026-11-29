#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    cout << s[0] << " " << s[3] << " " << s[6] << " " << endl; // ekhane string hote jekono position er charecter print korte sei index ta diye dite hoy, string like ekta charecter dynamic array

    cout << s.back() << endl;//string er last value print korar jonno ba access korar jonno s.back use hoy
    cout << s.front() << endl;//string er first value print korte ei function use hoy
    
    return 0;
}