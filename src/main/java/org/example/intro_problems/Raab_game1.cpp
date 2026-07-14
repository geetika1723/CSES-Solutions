#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
void solve(ll n, ll a, ll b)
{
    if(a+b>n){ cout<<"NO"<<endl; return;}
    else if((a==0 || b==0) && a+b!=0) { cout<<"NO"<<endl; return; }
    cout<<"YES"<<endl;
    for(ll i=1;i<=n;i++)
        cout<<i<<" ";
    cout<<endl;
    for(ll i=a+1;i<=(a+b);i++)
        cout<<i<<" ";
    for(ll i=1;i<=a;i++)
        cout<<i<<" ";
    for(ll i=(a+b+1);i<=n;i++)
        cout<<i<<" ";
    cout<<endl;

}
int main()
{
    ll t,n,a,b;
    vector<vector<ll>> queries;
    cin>>t;
    while(t--)
    {
        cin>>n>>a>>b;
        vector<ll> k ;
        k.push_back(n);
        k.push_back(a);
        k.push_back(b);
        queries.push_back(k);
    }
    for(auto i: queries)
        solve(i[0], i[1], i[2]);
}