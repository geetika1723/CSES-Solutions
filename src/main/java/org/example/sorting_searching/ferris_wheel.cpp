#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define MOD 1000000007


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t, n,x;
    cin>>n>>x;
    vector<ll> w;
    for(ll i=0;i<n;i++)
    {
        cin>>t;
        w.push_back(t);
    }
    std::sort(w.begin(), w.end());
    ll s=0,g=0,c=0,l=0,h=w.size()-1;
    while(l<=h)
    {
        if(w[l]+w[h]<=x)
        {
            l++;h--;g++;
        }
        else {g++;h--;}
    }
    cout<<g;
     return 0;
}