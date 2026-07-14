#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
typedef long long int ll;
using namespace std;

int main() {
   ll n, ans=0,c=5;
    cin>>n;
    while(c<=n)
    {
      ans=ans+n/c;
        c=c*5;
    }
    cout<<ans<<endl;
}