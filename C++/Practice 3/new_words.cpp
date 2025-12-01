#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int count[26] = {0};
    for (int i = 0; i < s.length(); i++) {
        char c = s[i];

        if (c >= 'a' && c <= 'z') {
            c = c - 'a' + 'A'; 
        }

        if (c >= 'A' && c <= 'Z') {
            int index = c - 'A'; 
            count[index]++;     
        }
    }

    int minCount = count['E' - 'A'];
    minCount = min(minCount, count['G' - 'A']);
    minCount = min(minCount, count['Y' - 'A']);
    minCount = min(minCount, count['P' - 'A']);
    minCount = min(minCount, count['T' - 'A']);

    cout << minCount << endl;

    return 0;
}