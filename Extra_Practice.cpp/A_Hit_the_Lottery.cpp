#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin >> n;
    int minimum = 0;

    int count = n / 100;
    minimum += count;
    n %= 100;
    count = n / 20;
    minimum += count;
    n %= 20;
    count = n / 10;
    minimum += count;
    n %= 10;
    count = n / 5;
    minimum += count;
    n %= 5;
    minimum += n;

    cout << minimum << "\n";
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     long long n;
//     cin >> n;

//     int bills[] = {100, 20, 10, 5, 1};
//     long long minimum = 0;

//     for (int i = 0; i < 5; i++) {
//         minimum += n / bills[i];
//         n %= bills[i];
//     }

//     cout << minimum << "\n";
//     return 0;
// }