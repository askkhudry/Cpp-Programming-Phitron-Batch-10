#include <bits/stdc++.h>
using namespace std;
int main()
{
    // string input neya without space
    //  char s[10];//char array er maddhome neya
    string s; // string er maddhome neya
    cin >> s;
    cout << s << endl;

    // string initialize kora
    //  char s2[10] = "Hello";
    string s2 = "Hello";

    // string compare kora
    // char s3[10] = "hello";
    // char s4[10] = "hello";
    // if (strcmp(s3, s4) == 0)
    // {
    //     cout << "same\n";
    // }
    // else
    // {
    //     cout << "not same\n";
    // }
    string s3 = "hello";
    string s4 = "hello";
    if (s3 == s4)
    {
        cout << "same\n";
    }
    else
    {
        cout << "not same\n";
    }

    // string initialize size update
    string s5 = "hello";
    s5 = "hi how are you i'm fine";
    cout << s5 << endl;
    return 0;
}