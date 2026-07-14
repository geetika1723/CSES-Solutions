#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
typedef long long int ll;
using namespace std;

int main() {
   ll n;
    cin>>n;
    vector<vector<ll>> queries;
    for(ll i=0;i<n;i++)
    {
        ll x,y;
        vector<ll> temp ;
        cin>>x>>y;
        temp.push_back(x); temp.push_back(y);
        queries.push_back(temp);
    }
    for(ll i=0;i<n;i++)
    {
        ll a = queries[i][0], b= queries[i][1];
        if((2*a-b)%3!=0 || (2*a-b)<0 || (2*b-a)%3!=0 || (2*b-a)<0)
            cout<<"NO"<<endl;
        else
            cout<<"YES"<<endl;
    }
}