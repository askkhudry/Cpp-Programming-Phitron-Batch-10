#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "hello world";
    cout << s.size() << endl; // string er size return kore ba size ber korte s.size() use hoy,ekhane string ekta built in class jar moddhe onek funtion lekha ache, ar s holo object, tai class er vitorer element ke access korte s er por dot(.) use kora hoiche

    cout << s.max_size() << endl; // ei s string ta maximum koto tuku jayga ney setar jonno s.max_size() function use korte hoy; eta normali 10^6 porjonto nite pare

    cout << s.capacity() << endl; // ei capacity funtion ta bujay koto tuku jayga nite pare mane string nijer jayga bariye nite pare, first e string er size 11 thakte porbortite string ke barale auto string er capacity bere jay karon eta dynamic vabe handle hoy

    s.clear(); // etar maddhome string er man ba string tar vitore ja ache segulo clear kora hoy orthat string er size 0 hoye jay

    if (s.empty() == true) // ekhane ei funtion check dey je string er size zero ba 0 kina , zero hole bujhe string ta empty ba faka
    {
        cout << "string faka\n";
    }
    else
    {
        cout << "string not faka\n";
    }

    string s2 = "hello world";
    s2.resize(7); // orthat ekhane size ta komiye neya jay, jototuku proyojon tototukui neya jay etar dara
    cout << s2 << endl;
    string s3 = "hello world";
    s3.resize(15, 'x'); // ekhane amra chaile size ta bariye dite pari ebong sei barano size e ki bosbe setao nirdharon korte pari
    cout << s3 << endl;

    return 0;
}