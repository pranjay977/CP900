#include<map>
#include<iostream>
using namespace std;
int main()
{
int t,n,x;
cin>>t;
while(t--)
{
string str1,str2;
cin>>str1;
cin>>str2;
map<char,int> mp;
for(int i=0;i<str1.size();i++) mp[str1[i]]=i;
int cnt=0;
char prev=' ';
for(int i=0;i<str2.size();i++)
{
if(prev==' ')
{
prev=str2[i];
continue;
}
int diff=abs((mp[prev]-mp[str2[i]]));
cnt+=diff;
while(str2[i++]==prev);
prev=str2[i++];
i--;
}
cout<<cnt<<endl;;
}
return 0;   
}