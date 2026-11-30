#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);

    stringstream ss(s);

    string word;

    ss >> word; // first word print
    reverse(word.begin(), word.end());
    cout << word;

    while (ss >> word) // 2nd word theke loop e jabe
    {
        reverse(word.begin(), word.end());
        cout << " " << word;
    }
    return 0;
}