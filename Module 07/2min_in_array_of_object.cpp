#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int roll;
    int marks;
};
int main()
{
    int n;
    cin >> n;
    Student a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].roll >> a[i].marks;
    }
    // for (int i = 0; i < n; i++)
    // {
    //     cout << a[i].name << a[i].roll << a[i].marks << endl;
    // }

    // minimum marks nirnoy
    int mn = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        mn = min(a[i].marks, mn);
    }
    cout << mn << endl;

    // maximum marks nirnoy
    int mx = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        mx = max(a[i].marks, mx);
    }
    cout << mx << endl;

    // minumum marks je peyeche tar object print
    Student miin;
    miin.marks = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        if (miin.marks > a[i].marks)
        {
            miin = a[i];
        }
    }
    cout << miin.name << " " << miin.roll << " " << miin.marks << endl;

    // maximum marks je peyeche tar object print
    Student maxx;
    maxx.marks = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (maxx.marks < a[i].marks)
        {
            maxx = a[i];
        }
    }
    cout << maxx.name << " " << maxx.roll << " " << maxx.marks << endl;
    return 0;
}