#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define MOD 1000000007


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n,b;
    cin>>n;
    vector<ll> v;
    for(int i=0;i<n;i++)
    {
        cin>>b;
        v.push_back(b);
    }
    ll maxEnd=v[0],res=v[0];
    for(int i=1;i<n;i++)
    {
        if(maxEnd<0)
        {
            maxEnd=v[i];
            res=std::max(res,maxEnd);
        }
        else
        {
            maxEnd = maxEnd+v[i];
            res=std::max(res, maxEnd);
        }
    }
    cout<<res;
    return 0;
}