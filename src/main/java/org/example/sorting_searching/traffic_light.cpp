#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define MOD 1000000007


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll x,n,k;
    cin>>x>>n;
    vector<ll> v;
    for(int i=0;i<n;i++)
    {
        cin>>k;
        v.push_back(k);
    }
    set<pair<int, int> > ranges;
    ranges.insert({ 0, x });

    multiset<ll> range_lengths;
    range_lengths.insert(x);

    for (int i = 0; i < n; i++) {
        ll pos = v[i];
        // find the range in which pos lies
        auto it = ranges.upper_bound({ pos, 0 });
        it--;

        ll start = it->first;
        ll end = it->second;


        ranges.erase(it);

        range_lengths.erase(
            range_lengths.find(end - start));

        ranges.insert({ start, pos });
        ranges.insert({ pos, end });
        range_lengths.insert(pos - start);
        range_lengths.insert(end - pos);

        cout << *range_lengths.rbegin()<<" ";
    }
    return 0;
}