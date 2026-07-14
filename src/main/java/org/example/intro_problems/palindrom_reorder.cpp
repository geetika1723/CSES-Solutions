#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
#include <unordered_map>
typedef long long int ll;
using namespace std;

int main() {
   string s,ans,front,back,st,mid; bool mid_comp=false; ll o=0;
    unordered_map<char, int> map;
    cin>>s;
    for(ll i =0;i<s.size();i++)
    {
        if(map.contains(s[i]))
            map.at(s[i]) = map.at(s[i])+1;
        else
            map.insert({s[i],1});
    }
    for(auto i: map)
    {
        if(i.second%2!=0) o++;
        if((s.size()%2==0 && o!=0) || (s.size()%2!=0 && o>1))
        {
            cout<<"NO SOLUTION";
            return 0;
        }
        if((s.size()%2!=0 && o==1 && mid_comp == false)) {
            st = std::string(i.second, i.first);
            mid =st;
            mid_comp = true;
            continue;
        }
        st = std::string(i.second / 2, i.first);
        front = front + st;
        back = st+ back;
    }
    if(s.size()%2!=0) ans = front + mid+ back;
    else
        ans= front + back;
   cout<<ans;
}