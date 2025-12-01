#include<bits\stdc++.h>
using namespace std;
int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    int mx = INT_MIN;
    int mn = INT_MAX;

    mx = max(a,max(b,c));
    mn = min(a,min(b,c));

    cout<<mn<<" "<<mx<<endl;
    return 0;
}