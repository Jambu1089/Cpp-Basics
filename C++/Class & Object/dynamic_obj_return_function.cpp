#include<bits\stdc++.h>
using namespace std;
class Student
{
    public:
    int roll;
    int cls;
    double gpa;

    Student(int roll, int cls, double gpa)
    {
        this->roll = roll;
        this->cls = cls;
        this->gpa = gpa;
    }
};

Student* fun()
{
    Student* fahim = new Student(3,5,5.00);
    return fahim;
}

int main()
{
    Student* p = fun();
    cout<<p->roll<<" "<<p->cls<<" "<<p->gpa<<endl;
    return 0;
}