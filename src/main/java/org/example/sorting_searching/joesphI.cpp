#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
#define MOD 1000000007


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll x,n,k;
    cin>>n;

    queue<ll> q;
    for (int i = 1; i <= n; i++)
        q.push(i);
    bool flag = false;

    while (!q.empty()) {
        int ele = q.front();
        q.pop();
        if (flag) {
            cout << ele << " ";
        }
        else {
            q.push(ele);
        }
        flag = !flag;
    }

    return 0;
}