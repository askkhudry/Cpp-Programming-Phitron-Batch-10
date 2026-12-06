#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a[4];
    for (int i = 0; i < 4; i++)
    {
        cin >> a[i];
    }
    sort(a, a + 4);

    int unick_count = unique(a, a + 4) - a;
    cout << 4 - unick_count << endl;
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int a[4];
//     for (int i = 0; i < 4; i++)
//     {
//         cin >> a[i];
//     }
//     sort(a, a + 4);
//     int count = 1;
//     for (int i = 1; i < 4; i++)
//     {
//         if (a[i] != a[i - 1])
//         {
//             count++;
//         }
//     }
//     cout << 4 - count << endl;

//     return 0;
// }

// #include <iostream>
// #include <algorithm>
// using namespace std;

// int main()
// {
//     int a[6] = {4, 2, 4, 1, 2, 5};

//     sort(a, a + 6);
//     int *end_ptr = unique(a, a + 6);

//     int unique_count = end_ptr - a; // ইউনিক সংখ্যার মোট সংখ্যা

//     cout << "Unique count: " << unique_count << endl; // আউটপুট: 4
//     cout << "Unique elements: ";
//     for (int i = 0; i < unique_count; i++)
//     {
//         cout << a[i] << " "; // আউটপুট: 1 2 4 5
//     }
//     cout << endl;

//     return 0;
// }

// #include <iostream>
// #include <string>
// #include <algorithm>
// using namespace std;

// int main() {
//     string s = "banana";

//     sort(s.begin(), s.end());
//     s.erase(unique(s.begin(), s.end()), s.end());

//     cout << "Unique string: " << s << endl;      // আউটপুট: abn
//     cout << "Unique chars: " << s.size() << endl; // আউটপুট: 3

//     return 0;
// }
