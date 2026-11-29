#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "hello world";
    string s2 = "hi";

    s += s2; // string jog kora, mane arekta string ke seshe add kore deya
    cout << s << endl;

    s.push_back('A'); // seshe ekta character jog korar jonno ei function
    s += 'B';         // evabeo seshe ekta character jog kora jay

    s[0] = 'G';
    s[1] = 'u';
    cout << s << endl;

    s.pop_back(); // seshe theke ekta char bad diye dey
    s.pop_back();
    cout << s << endl;

    s = "Gello";
    cout << s << endl;

    s = s2; // ekta string ke = diye arekta string e rakha jay
    cout << s << endl;

    string s3 = "hello world";
    s3.erase(5); // string theke kono index theke porborti val gulo delete kore dite erase function use hoy
    cout << s3 << endl;

    string s4 = "hello world";
    s4.erase(3, 3); // string theke kon index theke porborti koyta val delete korte chai etar jonno first e index dite hoy tarpor koyta val delete korte chai seta dibo
    cout << s4 << endl;

    string s5 = "hello world";
    s5.replace(6, 5, "Bangladesh"); // replece function diye string er moddhe kono string add kora jay, ekhane first e bole dite hobe je kon index theke replace start hobe, tarpor bole dite hoy je porbort koyta index ba val delete hobe , tarpor ki bosbe seta bole dite hoy,,,ar kono kichu delete na kore replece korte caile 6,0,"bangladesh" evabe dite hoe
    cout << s5 << endl;

    string s6 = "hello world";
    s6.insert(5, "sabid"); // ekhane amra kono index e kono string insert korte chaile evabe korte pari, first e index number tarpor ki insert korbo seta dilei insert hoye jabe, etakichuta replace er motoi kaj kore
    cout << s6 << endl;
    return 0;
}