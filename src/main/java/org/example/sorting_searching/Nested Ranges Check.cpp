#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
typedef long long int ll;
#define MOD 1000000007
tree<int, null_type, less<int>, rb_tree_tag,
tree_order_statistics_node_update> t;

 namespace myns{
     struct ranges {

    ll l, r, in;

    bool operator<(const ranges& other) const
    {
      if (l == other.l)
            return r > other.r;
        return l < other.l;
    }
};
 }


void checkrange(vector<vector<ll> >& r,
                                ll n)
{
    vector<myns::ranges> range(n);
    vector<ll> contains(n), contained(n);

    for (ll i = 0; i < n; i++) {
        range[i].l = r[i][0];
        range[i].r = r[i][1];
        range[i].in = i;
    }

    sort(range.begin(), range.end());

    ll minEnd = 2e9;
    for (ll i = n - 1; i >= 0; i--) {
      if (range[i].r >= minEnd)
            contains[range[i].in] = 1;

        minEnd =std::min(minEnd, range[i].r);
    }

    ll maxEnd = 0;
    for (ll i = 0; i < n; i++) {
        if (range[i].r <= maxEnd)
            contained[range[i].in] = 1;

        maxEnd = max(maxEnd, range[i].r);
    }

    for(ll i:contains) cout<<i<<" ";
    cout<<endl;
    for(ll i:contained) cout<<i<<" ";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll x,n,k;
    cin>>n;
    vector<vector<ll>> v;
    for(int i=0;i<n;i++)
    {
        cin>>x>>k;
        v.push_back({x,k});
    }
    checkrange(v,n);
    return 0;
}