#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int roll;
    int math;
    int english;
    Student(string name, int roll, int math, int english)
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }
    void hello()
    {
        cout << "Hello From " << name << endl;
    }
    void total()
    {
        cout << "Total Marks of " << name << " = " << math+english << endl;
    }
};
int main()
{
    Student fahim("Fahim Khan", 69, 70, 90);
    fahim.hello();
    fahim.total();
    Student noman("Abdullah Noman", 1, 95, 90);
    noman.hello();
    noman.total();
    return 0;
}