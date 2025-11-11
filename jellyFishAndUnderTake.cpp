#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,a,tool,x,j=0;
cin>>t;
while(t--)
{
cin>>a>>x>>n;
long long int cnt=x;
while(n--)
{
cin>>tool;
cnt+=min(a-1,tool);
}
cout<<cnt<<endl;
}
return 0;
}