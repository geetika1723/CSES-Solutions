#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define MOD 1000000007


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n,a,b;
    cin>>n;
    vector<int>arr,dep;
    for(int i=0;i<n;i++)
    {
        cin>>a>>b;
        arr.push_back(a);
        dep.push_back(b);
    }
    sort(arr.begin(),arr.end());
    sort(dep.begin(),dep.end());
    int curr=0,max=0,i=0,j=0;
    while(i<n && j<n)
    {
        if(arr[i]<dep[j])
        {
            curr++; i++;
            max=std::max(max,curr);
        }else
        {
            curr--;
            j++;
        }
    }
    cout<<max;
    return 0;
}