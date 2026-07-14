#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
#include <unordered_map>
typedef long long int ll;
using namespace std;

void generate_perm(string s, set<string>& ans, ll index)
{
    if(index==s.size())
    {
        ans.insert(s);
        return;
    }
    for(ll i=index; i<s.length();i++)
    {
        swap(s[i],s[index]);
        generate_perm(s,ans,index+1);
        swap(s[index],s[i]);
    }
}

int main() {
    string s;
    set<string> ans;
    cin>>s;
    generate_perm(s,ans,0);
    cout<<ans.size()<<endl;
    for(auto i: ans)
    {
        cout<<i<<endl;
    }
}