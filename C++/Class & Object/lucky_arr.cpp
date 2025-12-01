#include<bits\stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    int mn = INT_MAX;
    for(int i = 0; i<n; i++)
    {
        cin>>arr[i];
    }
    for(int i = 0; i<n; i++)
    {
        if(arr[i]<mn)
        {
            mn = arr[i];
        }
    }

    int freq = 0;
    for(int i = 0; i<n; i++)
    {
        if(arr[i] == mn)
        {
            freq++;
        }
    }
    if(freq % 2 == 1)
    {
        cout<<"Lucky"<<endl;
    }
    else
    {
        cout<<"Unlucky"<<endl;
    }

    return 0;
}