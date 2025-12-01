#include<bits/stdc++.h>
using namespace std;
int main()
{
    int tc;
    cin>>tc;
    for(int i = 0; i<tc; i++)
    {
        int n;
        string s;
        cin >> n >> s;

        bool solved[26] = {false};
        int balloons = 0;

        for(char c : s)
        {
            int index = c - 'A';
            if(solved[index] == false)
            {
                balloons += 2;
                solved[index] = true;
            }
            else
            {
                balloons += 1;
            }
        }

        cout<<balloons<<endl;
    }
    return 0;
}