#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    string target = "EGYPT";
    int pos;

    while((pos = s.find(target)) != -1)
    {
        s.replace(pos, target.length(), " ");
    }
    cout<<s<<endl;
    return 0;
}