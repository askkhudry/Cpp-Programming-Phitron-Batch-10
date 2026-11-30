#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int roll;
    int english;
    int math;
    Student(string name, int roll, int english, int math)
    {
        this->name = name;
        this->roll = roll;
        this->english = english;
        this->math = math;
    }
    void total()
    {
        cout << "total marks of " << name << " = " << english + math << endl;
    }
};
int main()
{
    Student sakib("Sakib Ahmed", 4, 85, 94);
    sakib.total();
    Student rakib("Rakib Ahmed", 5, 83, 99);
    rakib.total();
    return 0;
}