#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define MOD 1000000007


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n,k;
    cin>>n;
    vector<ll> v;
    for(int i=0;i<n;i++)
    {
        cin>>k;
        v.push_back(k);
    }
    ll i=0,s=0, m=0;
    map<int,int> mp;
    while(i<n)
    {
        if(mp.find(v[i])==mp.end())
        {
            mp.insert({v[i],i});
        }
        else
        {
            if(mp[v[i]]>=s) s=mp[v[i]]+1;
            mp[v[i]]=i;
        }
        m=std::max(m,i-s+1);
        i++;
    }
    cout<<m;
    return 0;
}