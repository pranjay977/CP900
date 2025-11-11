#include<iostream>
#include<vector>
#include<map>
#include<stack>
using namespace std;
int main()
{
int t,n,x;
cin>>t;     
while(t--)
{
string str,target;
cin>>str>>target;
map<char,int> mp;
stack<char> stack;
for(char e:target){
stack.push(e);
mp[e]++;
}
int flag;
int misMatch=0;
for(int j=str.size()-1;j>=0;j--)
{
flag=0;
if(mp.find(str[j])!=mp.end()) flag=1;
if(flag && str[j]!=stack.top())
{
misMatch=1;
break;
}
if(flag && str[j]==stack.top()) 
{
stack.pop();
mp[str[j]]--;
if(mp[str[j]]==0) mp.erase(str[j]);
}
}
if(stack.empty()) cout<<"YES"<<endl;
else if(misMatch || !stack.empty()) cout<<"NO"<<endl;
}
return 0;
}