#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    long long int n;
    cin>>n;
    vector<long long int> v(n);
    for(int i=0; i<n; i++)
        cin>>v[i];
    long long int c=0;
    for(long long int i=1;i<n;i++)
    {
        if(v[i]<v[i-1])
        { c=c+v[i-1]-v[i];   v[i]=v[i-1];}
    }
    cout<<c;
}