#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define MOD 1000000007


int main() {
     ios_base::sync_with_stdio(false);
    cin.tie(NULL);
   ll t, n;
    cin>>t;
    set<int> s;
    for(ll i=0;i<t;i++)
    {
        cin>>n;
      s.insert(n);
    }
    cout<<s.size()<<endl;
    return 0;
}