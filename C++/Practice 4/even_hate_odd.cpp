#include<bits/stdc++.h>
using namespace std;
int main()
{
    int tc;
    cin>>tc;
    for(int i = 0; i<tc; i++)
    {
        int n;
        cin>>n;
        int arr[n];
        int odd = 0;
        int even = 0;
        for(int i = 0; i<n; i++)
        {
            cin>>arr[i];
            if(arr[i] % 2 == 0)
            {
                even++;
            }
            else
            {
                odd++;
            }
        }

        if(n%2 != 0)
        {
            cout<< -1 << endl;
        }
        else
        {
            if(even>odd)
            {
                cout<<(even-odd)/ 2<<endl;
            }
            else
            {
                cout<<(odd-even)/ 2 <<endl;
            }
        }
    }
    return 0;
}