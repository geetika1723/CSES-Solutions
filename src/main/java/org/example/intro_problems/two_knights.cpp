#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
using namespace std;

 void cal(long long int n)
{
    long long int total_blocks = ((n*n)*((n*n)-1))/2;
    long long int attack_blocks = 4*(n-1)*(n-2);
    cout<<(total_blocks-attack_blocks)<<endl;
}
int main() {
    long long int t, i=1;
  cin>>t;
    while(t>0)
    {
        cal(i++);
        t--;
    }
}