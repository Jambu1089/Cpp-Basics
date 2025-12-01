#include<bits\stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0; i<n; i++)
    {
        cin>>arr[i];
    }
    int l = 0;
    int r = n-1;
    bool ispalin = true;

    while(l<r)
    {
        if(arr[l]!=arr[r])
        {
            ispalin = false;
            break;
        }
        l++;
        r--;
    }

    if(ispalin)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    return 0;
}