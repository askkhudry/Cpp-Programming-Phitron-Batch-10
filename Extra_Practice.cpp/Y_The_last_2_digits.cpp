#include <bits/stdc++.h>

int main()
{
    long long A, B, C, D;

    std::cin >> A >> B >> C >> D;

    A %= 100;
    B %= 100;
    C %= 100;
    D %= 100;

    long long multi = A * B * C * D;

    std::cout << multi % 100;

    return 0;
}