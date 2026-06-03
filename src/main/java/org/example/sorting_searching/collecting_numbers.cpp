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

    ll ans=1;
    vector<ll>indices(n+1);
    for (int i = 0; i < n; i++) {
        indices[v[i]] = i;
    }
    for (int num = 1; num < n; num++) {
        if (indices[num + 1] < indices[num])
            ans++;
    }
    cout<<ans;
    return 0;
}