#include<bits/stdc++.h>
using namespace std;
#define INF 2147483647
#define INFL 9223372036854775807
#define pii pair<int,int>
#define F first
#define S second
#define mp make_pair
#define pb push_back
#define ll long long
#define ull unsigned long long
#define M 1000000007
#define FASTIO ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define take(x) scanf("%d",&x)
#define DE(x) printf("\ndebug %d\n",x);
#define vout(x) for(int i=0;i<x.size();i++) printf("%d ",x[i]);
#define pie acos(-1)
#define MOD 998244353

int main(){
    ll n,m;
    cin>>n>>m;
    vector<string> s;
    for(ll i=0;i<n;i++)
    {
        string k;
        cin>>k;
        s.push_back(k);
    }

    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<m;j++)
        {
            if((i+j)%2==0)
            {
                if(s[i][j]=='A') s[i][j]='B';
                else s[i][j] = 'A';
            }
            else
            {
                if(s[i][j]=='C') s[i][j] ='D';
                else s[i][j] = 'C';
            }
        }
    }
    for(auto i:s)
        cout<<i<<endl;
}