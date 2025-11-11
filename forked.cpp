//JUST FOUND THE COMMON POINTS BETWEEN KING AND QUEEN ATTACK 
#include<iostream>
#include<vector>
#include<set>
using namespace std;
int main()
{
int t,xK,yK,xQ,yQ,a,b,j=0;
cin>>t;
vector<int> ans(t);
while(t--)
{
cin>>a>>b;
cin>>xK>>yK;
cin>>xQ>>yQ;
vector<pair<int,int>> dir={{a,b},{a,-b},{-a,b},{-a,-b},{b,a},{b,-a},{-b,a},{-b,-a}};
set<pair<int,int>> st1;
set<pair<int,int>> st2;
int cnt;
for(auto pair:dir)
{
int x=xK+pair.first;
int y=yK+pair.second;
st1.insert(make_pair(x,y));
x=xQ+pair.first;
y=yQ+pair.second;
st2.insert(make_pair(x,y));
}
cnt=0;
for(auto it:st1) if(st2.find(it)!=st2.end()) cnt++;
cout<<cnt<<endl;    
}
return 0;
}