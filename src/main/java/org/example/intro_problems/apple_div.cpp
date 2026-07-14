#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
#include <unordered_map>
typedef long long int ll;
using namespace std;

ll solve(vector<ll> w, ll idx, ll sum1, ll sum2, ll n){
    if(idx==n)
        return abs(sum1-sum2);
    ll a = solve(w, idx+1, sum1+w[idx],sum2,n);
    ll b = solve(w, idx+1, sum1, sum2+w[idx],n);
    return min(a,b);
}

int main() {
   ll n;
    cin>>n;
    vector<ll> weights;
    for(int i=0;i<n;i++)
    {
        ll c;
        cin>>c;
        weights.push_back(c);
    }
    cout<<solve(weights,0,0,0,n);
}