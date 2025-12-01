#include<bits\stdc++.h>
using namespace std;
class Student
{
    public:
    int roll;
    int cls;
    double gpa;

    Student(int r, int c, double g)
    {
        roll = r;
        cls = c;
        gpa = g;
    }
};

int main()
{

    Student fahim(3,5,5.00);
    Student karim(40,5,3.54);

    cout<<fahim.roll<<" "<<fahim.cls<<" "<<fahim.gpa<<endl;
    cout<<karim.roll<<" "<<karim.cls<<" "<<karim.gpa<<endl;
    return 0;
}