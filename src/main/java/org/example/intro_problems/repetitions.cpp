#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cin>>s;
    int c=1, m=1;
    for(int i=1;i<s.length();i++)
    {
        if(s[i]==s[i-1])
            c++;
        else
        {
            m = max(c,m);
            c=1;
        }
    }
    m= max(m,c);
    cout<<m;
}