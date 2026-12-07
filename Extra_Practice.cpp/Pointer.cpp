#include <bits/stdc++.h>
using namespace std;
void fun(int *a, int *b)
{
    cout << *a + *b << endl
         << abs(*a - *b) << endl;
}
int main()
{
    int a, b;
    cin >> a >> b;
    fun(&a, &b);
    return 0;
}