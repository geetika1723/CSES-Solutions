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
    ll l=0,r=0,d=0,res=0;
    map<ll,ll> m;
    while(r<n)
    {
        if(m.find(v[r]) == m.end())
        {  d++; m.insert({v[r],0}); }
        m[v[r]]++;
      //  cout<<d<<" "<<endl;
        while(((r-l)+1)!=d)
        {
          //  cout<<((r-l)+1)<<" "<<d<<endl;
            if(m[v[l]]==1)
            {  d--; m.erase(v[l]);}
            else m[v[l]]--;
            l++;
        }
        res+=r-l+1;
        r++;
      //  cout<<l<<" "<<r<<" "<<d<<endl;
    }
    cout<<res;
    return 0;
}