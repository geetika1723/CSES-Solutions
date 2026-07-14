#include<bits/stdc++.h>
using namespace std;
#define INF 2147483647
#define INFL 9223372036854775807
#define pii pair<int,int>
#define F first
#define S second
#define mp make_pair
#define pb push_back
#define ll long long
#define ull unsigned long long
#define M 1000000007
#define FASTIO ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define take(x) scanf("%d",&x)
#define DE(x) printf("\ndebug %d\n",x);
#define vout(x) for(int i=0;i<x.size();i++) printf("%d ",x[i]);
#define pie acos(-1)
#define MOD 998244353

bool is_possible(map<char,int>& fq, char curr)
{
    char mode = curr;
    int places_left=0;
    for(auto& [ch,f]: fq)
    {
        if(f>fq[mode])
            mode = ch;
        places_left+=f;
    }
    return (fq[mode]<=(places_left+1)/2) && (fq[curr]<=places_left/2);
}

int main(){
   string s;
    cin>>s;
    map<char,int> fq;
    for(auto i:s)
    { fq[i]= fq[i]+1; }
    string ans="";
    char last='\0';
    for(int i=0;i<s.size();i++)
    {
        for(int j=0;j<26;j++)
        {
            char c = 'A'+j;
            if(fq[c]==0 || c==last)  continue;
            fq[c]--;
            if(is_possible(fq,c))
            {
                ans.push_back(c);
                last = c;
                break;
            }
            else
                fq[c]++;
        }
    }
     if(ans.size() == s.size())
         cout<<ans<<endl;
     else
         cout<<"-1"<<endl;

    return 0;

}