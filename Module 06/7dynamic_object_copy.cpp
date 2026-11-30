#include <bits/stdc++.h>
using namespace std;
class Cricketer
{
public:
    string country;
    int jersey;
    Cricketer(string country, int jersey)
    {
        this->country = country;
        this->jersey = jersey;
    }
};
int main()
{
    Cricketer *dhoni = new Cricketer("India", 200);
    Cricketer *kohli = new Cricketer("India", 90);
    // cout << dhoni->country << " " << dhoni->jersey << endl;
    // cout << kohli->country << " " << kohli->jersey << endl;

    // kohli = dhoni;//evabe copy kora jabe na
    //  copy korte hole pointer hisebe copy korte hobe
    *kohli = *dhoni;
    delete dhoni;
    cout << kohli->country << " " << kohli->jersey << endl;
    return 0;
}