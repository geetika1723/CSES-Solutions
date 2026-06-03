#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define MOD 1000000007


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll x,n,k;
    cin>>n;
    vector<ll> v;
    for(int i=0;i<n;i++)
    {
        cin>>k;
        v.push_back(k);
    }
    unordered_map<ll,ll> map;
    for(ll i:v)
    {
        if(map.find(i)!=map.end())
            map[i]=map[i]+1;
        else
            map[i]=1;
    }
    ll ans=1;
    for(auto i=map.begin();i!=map.end();i++)
        ans= (ans*(i->second+1))%1000000007;
    cout<<ans-1;

    return 0;
}