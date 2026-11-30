#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "hello world";
    // string muloto ekta class , tai etar constructor ache, ar etake amra constructor diyeo bivinno vabe handle korte pari

    // 1
    string s1("hello world"); // evabe muloto constructor er maddhome string e value ba string rakha jay
    cout << s1 << endl;
    // 2
    string s2("hello world", 4); // evabe string initialize kore ekta int val dile string theke first 4 ta val print hobe mane eta ekta resize function
    cout << s2 << endl;

    // 3
    string s3(s, 4); // evabe string e ekta string variable diye pore ekta int number dile strung constructor variable theke first 4 ta ba n ta val bad diye baki gulo nijer moddhe rekhe dey
    cout << s3 << endl;

    // 4
    string s4(5, 'A'); // evabe constructor call kore sekhane ekta number and character dile string ta 5 size er ar protita index ei sei character ta print hobe orthat ekhane 5 ta A print hobe
    cout << s4 << endl;
    return 0;
}