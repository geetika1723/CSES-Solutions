#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
#include <unordered_map>
typedef long long int ll;
using namespace std;

ll count = 0;
vector<vector<ll>> ans;
void towerOfHanoi(ll n, int from_rod, int to_rod,
                  int aux_rod)
{
    if (n == 0) {
        return;
    }
    ::count++;
    towerOfHanoi(n - 1, from_rod, aux_rod, to_rod);
    ::ans.push_back({from_rod, to_rod});
    towerOfHanoi(n - 1, aux_rod, to_rod, from_rod);
}

int main() {
    ll n;
    cin>>n;

    towerOfHanoi(n, 1, 3, 2);
    cout<<::count<<endl;
    for(auto i: ans)
        cout<<i[0]<<" "<<i[1]<<endl;
    return 0;
}