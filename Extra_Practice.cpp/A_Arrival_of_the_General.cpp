#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[100];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int max_val = a[0], max_idx = 0;
    int min_val = a[0], min_idx = 0;

    for (int i = 0; i < n; i++)
    {
        // সর্বোচ্চ মানের প্রথম অবস্থান (০-ভিত্তিক ইনডেক্স)
        if (a[i] > max_val)
        {
            max_val = a[i];
            max_idx = i;
        }
        // সর্বনিম্ন মানের শেষ অবস্থান (০-ভিত্তিক ইনডেক্স)
        if (a[i] <= min_val)
        {
            min_val = a[i];
            min_idx = i;
        }
    }

    int swaps = max_idx + (n - 1 - min_idx);
    if (max_idx > min_idx)
    {
        swaps--;
    }

    cout << swaps << "\n";
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     int a[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> a[i];
//     }
//     int max_index = max_element(a, a + n) - a;
//     int min_index = min_element(a, a + n) - a;

//     for (int i = 0; i < n; i++)
//     {
//         if (*min_element(a, a + n) == a[i])
//         {
//             min_index = i;
//         }
//     }

//     int min_needed = (n - 1) - min_index;
//     int max_needed = max_index;

//     if (max_index < min_index)
//     {
//         cout << max_needed + min_needed << endl;
//     }
//     else
//     {
//         cout << (max_needed + min_needed) - 1 << endl;
//     }
//     return 0;
// }