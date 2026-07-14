#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
typedef long long int ll;
using namespace std;
#define MOD 1000000007;

int main() {
   ll n, ans=1;
    cin>>n;
    for(ll i=1;i<=n;i++)
    {
        ans= ans*2;
        ans = ans%MOD;

    }
    cout<<ans<<endl;
}