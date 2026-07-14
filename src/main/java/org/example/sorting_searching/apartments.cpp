#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define MOD 1000000007


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t, n,m,k;
    cin>>n>>m>>k;
    vector<ll> an, am;
    for(ll i=0;i<n;i++)
    {
        cin>>t;
        an.push_back(t);
    }
    for(ll i=0;i<n;i++)
    {
        cin>>t;
        am.push_back(t);
    }
     std::sort(an.begin(), an.end());
     std::sort(am.begin(), am.end());
    int ptrA = 0, ptrB = 0, ans = 0;
    while (ptrA < n && ptrB < m) {
        if (abs(an[ptrA] - am[ptrB]) <= k) {
            ans += 1;
            ptrA += 1;
            ptrB += 1;
        }
        else if (an[ptrA] < am[ptrB]) {
            ptrA += 1;
        }
        else {
            ptrB += 1;
        }
    }
    cout<<ans;
     return 0;
}