#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int roll;
    int marks;
};
int main()
{
    int n;
    cin>>n;
    Student arr[n];
    for(int i = 0; i<n; i++)
    {
        cin>>arr[i].name>>arr[i].roll>>arr[i].marks;
    }
    Student mn,mx;
    mn.marks = INT_MAX;
    mx.marks = 0;
    for(int i = 0; i<n; i++)
    {
        if(arr[i].marks < mn.marks)
        {
            mn = arr[i];
        }
    }
    for(int i = 0; i<n; i++)
    {
        if(arr[i].marks > mx.marks)
        {
            mx = arr[i];
        }
    }
    cout<<mn.name<<" "<<mn.roll<<" "<<mn.marks<<endl;
    cout<<mx.name<<" "<<mx.roll<<" "<<mx.marks<<endl;
    return 0;
}