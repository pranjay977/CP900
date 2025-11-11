#include<iostream>
#include<vector>
using namespace std;
int main()
{
int n,t;
cin>>t;
while(t--)
{
cin>>n;
string str;
cin>>str;
int cnt=2;
int min_len=2;
for(int i=1;i<str.size();i++)
{
if(str[i]!=str[i-1]) cnt=2;
else cnt++;
min_len=max(cnt,min_len);
}
cout<<min_len<<endl;
}
return 0;
}