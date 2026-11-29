#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    cout << s << endl;

    stringstream ss(s); // stringstream nijer moddhe s theke protita word store kore rakhe
    string word;        // word name e ekta string nilam s er word guloke print korar jonno
    int count = 0;      // count korbo koyta word ache
    while (ss >> word)  // ekhane protibar ss hote ekta kore word jabe ar seta vitore giye print hobe ar ss theke sei word ta delete hoye jabe;
    {
        cout << word << endl;
        count++;
    }
    cout << count << endl;
    return 0;
}