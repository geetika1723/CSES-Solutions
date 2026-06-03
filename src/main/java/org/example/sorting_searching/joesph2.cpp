#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
typedef long long int ll;
#define MOD 1000000007
tree<int, null_type, less<int>, rb_tree_tag,
tree_order_statistics_node_update> t;



int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll x,n,k;
    cin>>n>>k;
    for(ll i=1;i<=n;i++)
        t.insert(i);
    ll idx=k;
    while(t.size()!=0)
    {
        idx=idx%t.size();
        x= *t.find_by_order(idx);
        t.erase(x);
        cout<<x<<" ";
        idx+=k;
    }
    return 0;
}