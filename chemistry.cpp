#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main()
{
int t,x,n;
cin>>t;
while(t--)
{
cin>>n>>x;
string str;
cin>>str;
map<int,int> mp;
for(char c:str) mp[c]++;
map<int,int> oddMap;
for(auto &pair:mp) if((pair.second)%2) oddMap[pair.first]++;
if(oddMap.size()>x+1) cout<<"NO"<<endl;
else cout<<"YES"<<endl;
}
return 0;
}