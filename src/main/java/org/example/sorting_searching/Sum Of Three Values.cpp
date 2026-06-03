#include <bits/stdc++.h>
#define ll long long int

using namespace std;

void solve(vector<ll>& arr, ll X, ll N)
{
    vector<vector<ll> > vec(N, vector<ll>(2));
    for (int i = 0; i < N; i++) {
        vec[i][0] = arr[i];
        vec[i][1] = i + 1;
    }

    sort(vec.begin(), vec.end());

    for (ll ptr1 = 0; ptr1 < N - 2; ptr1++) {

        ll ptr2 = ptr1 + 1;
        ll ptr3 = N - 1;

        while (ptr2 < ptr3) {
            ll currentSum = vec[ptr1][0] + vec[ptr2][0]
                            + vec[ptr3][0];


            if (currentSum == X) {
                cout << vec[ptr1][1] << " " << vec[ptr2][1]
                     << " " << vec[ptr3][1] << "\n";
                return;
            }

            else if (currentSum > X) {
                ptr3--;
            }

            else if (currentSum < X) {
                ptr2++;
            }
        }
    }
    cout << "IMPOSSIBLE";
}

int main()
{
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

    solve(v, a, n);
    return 0;
}