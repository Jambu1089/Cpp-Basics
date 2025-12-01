#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello World";
    cout << s.size() << endl;
    if(s.empty() == true)
    {
        cout<<"Empty"<<endl;
    }
    else
    {
        cout<<"Not empty"<<endl;
    }
    s.resize(15,'x');
    cout << s << endl;
    s.resize(5);
    cout << s << endl;
    s.clear();
    cout << s.size() << endl;


    return 0;
}