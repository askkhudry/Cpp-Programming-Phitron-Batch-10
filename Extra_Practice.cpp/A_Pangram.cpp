// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     string s;
//     cin >> n >> s;
//     for (char &c : s)
//     {
//         c = tolower(c); // toupper(c)
//     }

//     sort(s.begin(), s.end());
//     s.erase(unique(s.begin(), s.end()), s.end());

//     cout << ((s.size() == 26) ? "YES\n" : "NO\n");

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    string s;
    cin >> n >> s;

    set<char> st; // set mane same okkhor nibe na, jeta ekbar insert hobe seta ar nibe na setai set
    for (char c : s)
    {
        st.insert(tolower(c));
    }

    cout << (st.size() == 26 ? "YES\n" : "NO\n");
    return 0;
}
 