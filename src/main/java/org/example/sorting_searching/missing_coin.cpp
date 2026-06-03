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
    sort(v.begin(), v.end());

    ll val = 1;
    for(auto i:v) {
        if(i > val)
            {cout<<val;
            return 0;}

        val += i;
    }
    cout<<val;
    return 0;
}