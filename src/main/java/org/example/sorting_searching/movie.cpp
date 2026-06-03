#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define MOD 1000000007


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n,a,b;
    cin>>n;
    vector<pair<int,int>> v;
    for(int i=0;i<n;i++)
    {
        cin>>a>>b;
        v.push_back({a,b});
    }
    sort(v.begin(),v.end(),[](const pair<int, int>& p1, const pair<int, int>& p2) {
        return p1.second < p2.second;});
         int te=0,mw=0;
         for(int i=0;i<n;i++)
         {
             if(v[i].first>=te)
             {
                 te=v[i].second;
                 mw++;
             }
         }
         cout<<mw;
    return 0;
}