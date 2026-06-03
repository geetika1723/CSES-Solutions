#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define MOD 1000000007


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n,m,k,a,b;
    cin>>n>>m;
    vector<ll> v;
    vector<pair<int,int>> pos;
    for(int i=0;i<n;i++)
    {
        cin>>k;
        v.push_back(k);
    }
    for(int i=0;i<m;i++)
    {
        cin>>a>>b;
        pos.push_back({a,b});
    }
        ll ans=1;
    vector<ll>indices(n+1);

    for (int i = 0; i <n; i++) {
        indices[v[i]] = i;
    }
    for (int num = 1; num < n; num++) {
        if (indices[num + 1] < indices[num])
            ans++;
    }
   ll r= ans;
    for(auto p : pos)
    {
        ll i,j;
        if(p.first<p.second)
        {
            i=p.first-1; j= p.second-1;
        } else
        {
            i=p.second-1;j=p.first-1;
        }
        ll x= v[i],y=v[j];
        if(indices[x+1]>i && indices[x+1]<j) r++;
        if(indices[x-1]>i && indices[x-1]<j) r--;
        if(indices[y+1]>i && indices[y+1]<j) r--;
        if(indices[y-1]>i && indices[y-1]<j) r++;

        if(x == y+1) r--;
         if(x == y-1) r++;

        cout<<r<<endl;
        swap(v[i],v[j]);
        indices[x]=j;
        indices[y]=i;


    }

    return 0;
}