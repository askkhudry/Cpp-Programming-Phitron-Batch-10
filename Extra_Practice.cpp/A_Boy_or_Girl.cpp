#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int fre[26] = {0};
    int len = s.size();

    for (int i = 0; i < len; i++)
    {
        fre[s[i] - 'a']++;
    }
    int count = 0;
    for (int i = 0; i < 26; i++)
    {
        if (fre[i] > 0)
        {
            count++;
        }
    }

    if (count % 2 == 0)
    {
        cout << "CHAT WITH HER!\n";
    }
    else
    {
        cout << "IGNORE HIM!\n";
    }
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     string s;
//     cin >> s; // ইনপুট স্ট্রিং নেওয়া হচ্ছে, ধরো: "ababa"

//     sort(s.begin(), s.end());
//     // স্ট্রিংকে ছোট থেকে বড় (বর্ণানুক্রমে) সাজায়: "ababa" -> "aaabb"
//     // একই অক্ষর পাশাপাশি এলে ডুপ্লিকেট গোনা সহজ হয়

//     auto last_unique = unique(s.begin(), s.end());
//     // পাশাপাশি থাকা ডুপ্লিকেট অক্ষরগুলো সরিয়ে ইউনিক অংশকে সামনে আনে ("ab...")
//     // last_unique হলো ইউনিক অংশ শেষ হওয়ার ঠিক পরের পজিশনের ইটারেটর

//     int count = last_unique - s.begin();
//     // শুরু (s.begin()) থেকে ইউনিক অংশের শেষ পর্যন্ত কয়টি ইউনিক অক্ষর আছে তা বের করে
//     // "aaabb"-এর ক্ষেত্রে ইউনিক অক্ষর 'a' ও 'b' -> count = 2

//     if (count % 2 == 0)
//     {
//         cout << "CHAT WITH HER!\n"; // ইউনিক অক্ষরের সংখ্যা জোড় (যেমন 2) হলে এটি প্রিন্ট হবে
//     }
//     else
//     {
//         cout << "IGNORE HIM!\n"; // ইউনিক অক্ষরের সংখ্যা বিজোড় হলে এটি প্রিন্ট হবে
//     }

//     return 0;
// }