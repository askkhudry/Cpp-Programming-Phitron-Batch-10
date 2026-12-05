#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a, b;
    cin >> a >> b;

    long long limak = a, bob = b;
    int count = 0;
    while (true)
    {
        if (limak > bob)
        {
            break;
        }
        limak = (limak * 3);
        bob = (bob * 2);
        count++;
    }
    cout << count << "\n";
    return 0;
}