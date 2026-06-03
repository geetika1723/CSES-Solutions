#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define MOD 1000000007


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n,a,b;
    cin>>n>>a;
    vector<ll> v;
    for(int i=0;i<n;i++)
    {
        cin>>b;
        v.push_back(b);
    }
    map<int,int> mp; int flag =true;
    for(int i=0;i<n;i++)
    {
        if(flag)
        {
            if(mp.find(a-v[i])!=mp.end())
            {
                cout<< (*(mp.find(a - v[i]))).second<<" "<<i+1;
                return 0;
            }
        }

    mp.insert({v[i],i+1});
    }
     cout << "IMPOSSIBLE";
    return 0;
}