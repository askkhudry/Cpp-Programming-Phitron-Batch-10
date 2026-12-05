#include <bits/stdc++.h>
using namespace std;
int main()
{
    int y;
    cin >> y;

    for (int i = y + 1; i <= 9012; i++)
    {
        int fre[10] = {0};
        int val = i;
        while (val > 0)
        {
            fre[val % 10]++;
            val /= 10;
        }
        bool found = true;
        for (int j = 0; j < 10; j++)
        {
            if (fre[j] > 1)
            {
                found = false;
                break;
            }
        }
        if (found)
        {
            cout << i << endl;
            break;
        }
    }
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int y;
//     cin >> y;
//     for (int i = y + 1; i <= 9012; i++)
//     {
//         int val = i;
//         int first = val % 10;
//         val /= 10;
//         int second = val % 10;
//         val /= 10;
//         int third = val % 10;
//         val /= 10;
//         int fourth = val % 10;

//         if (first == second || first == third || first == fourth || second == third || second == fourth || third == fourth)
//         {
//             continue;
//         }
//         else
//         {
//             cout << i << endl;
//             break;
//         }
//     }
//     return 0;
// }