// C++ program to implement Sum of Four Values (CSES)
#include <iostream>
#include <unordered_map>
#include <vector>
#define ll long long int


using namespace std;

// Function to find four indices such that their values sum
// to the target
vector<ll> findFourSum(const vector<ll>& arr, ll target)
{
    // Map to store sums of pairs and their indices
    unordered_map<ll, vector<pair<ll, ll> > > pairSums;

    // Iterate over all pairs of elements and store their
    // sums
    for (int i = 0; i < arr.size(); ++i) {
        for (int j = i + 1; j < arr.size(); ++j) {
            // Calculate the sum of the current pair
            ll sum = arr[i] + arr[j];
            // Store the indices of the pair with this sum
            pairSums[sum].push_back({ i, j });
        }
    }

    // Iterate over all pairs of sums and check for the
    // complement
    for (auto it1 = pairSums.begin(); it1 != pairSums.end();
         ++it1) {
        ll sum1 = it1->first;
        const auto& pairs1 = it1->second;

        // Calculate the complement sum we are looking for
        ll complement = target - sum1;

        // Check if the complement sum exists in the map
        if (pairSums.count(complement)) {
            const auto& pairs2 = pairSums[complement];

            // Check all pairs from the first sum with all
            // pairs from the complement sum
            for (const auto& pair1 : pairs1) {
                for (const auto& pair2 : pairs2) {
                    // Ensure that all indices are distinct
                    if (pair1.first != pair2.first
                        && pair1.first != pair2.second
                        && pair1.second != pair2.first
                        && pair1.second != pair2.second) {
                        // Return the indices of the four
                        // numbers
                        return { pair1.first, pair1.second,
                                 pair2.first,
                                 pair2.second };
                    }
                }
            }
        }
    }

    // If no such combination exists, return an empty vector
    return {};
}

int main()
{
    // Sample array and target value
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

    // Find the indices of four numbers that sum up to the
    // target
    vector<ll> indices = findFourSum(v, a);
    if (!indices.empty()) {
        // Output the indices with 1-based indexing
        for (int index : indices) {
            cout << index + 1 << " ";
        }
        cout << endl;
    }
    else {
        // Inform the user that no combination was found
        cout << "IMPOSSIBLE"
             << endl;
    }

    return 0;
}