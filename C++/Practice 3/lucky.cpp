#include<bits/stdc++.h>
using namespace std;
int main()
{
    int tc;
    cin>>tc;
    for(int i = 0; i<tc; i++)
    {
        string ticket;
        cin>>ticket;
        int s1 = 0;
        int s2 = 0;

        for(int i = 0; i<3; i++)
        {
            s1 += ticket[i] - '0';
        }

        for(int i = 3; i<6; i++)
        {
            s2 += ticket[i] - '0';
        }

        if(s1 == s2)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}