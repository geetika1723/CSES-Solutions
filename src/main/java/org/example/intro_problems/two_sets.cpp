#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    long long int t, i=1;
  cin>>t;
    long long int total_sum = t*(t+1)/2;
     if(total_sum%2!=0){
         cout<<"NO";
         return 0;
     }
    cout<<"YES"<<endl;
    long long int target = total_sum/2, sum1=0,sum2=0;
    vector<long long int> s1,s2;
    for(long long int j=t;j>0;j--)
    {
        if((sum1+j)<=target)
        { sum1= sum1+j; s1.push_back(j); }
        else
            s2.push_back(j);
    }
    cout<<s1.size()<<endl;
    for(long long j=0;j<s1.size();j++)
        cout<<s1[j]<<" ";
    cout<<endl<<s2.size()<<endl;
    for(long long j=0;j<s2.size();j++)
        cout<<s2[j]<<" ";

}