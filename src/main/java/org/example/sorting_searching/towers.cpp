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
    ll ans = 0;
    multiset<ll> topElements;
    for (int i = 0; i < n; i++) {

        auto it = topElements.upper_bound(v[i]);
        if (it == topElements.end()) {
            ans++;
            topElements.insert(v[i]);
        }
        else {
            topElements.erase(it);
            topElements.insert(v[i]);
        }
    }
    cout<<ans;
    return 0;
}