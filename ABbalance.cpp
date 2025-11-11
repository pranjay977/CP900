#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,x;
cin>>t;
while(t--)
{
string str;
cin>>str;
int  abCount=0,baCount=0;
for(int i=0;i<str.size()-1;i++)
{
if(str[i]=='a' && str[i+1]=='b') abCount++;
if(str[i]=='b' && str[i+1]=='a') baCount++;
}
if(abCount==baCount) 
{
cout<<str<<endl;
continue;
}
if(abCount>baCount) str[0]=(str[0]=='a')?'b':'a';
else str[str.size()-1]=(str[str.size()-1]=='a')?'b':'a';
cout<<str<<endl;
}
return 0;
}       