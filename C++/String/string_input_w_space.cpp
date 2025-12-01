#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin >> x;

    string s;
    cin.ignore();   //ignores the enter after previous input
    getline(cin,s);

    cout << x << endl;
    cout << s << endl;
    return 0;
} 