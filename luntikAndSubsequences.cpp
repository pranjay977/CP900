#include<iostream>
#include<math.h>
#define ll long long int 
using namespace std;
int main()
{
ll x,t,n;
cin>>t;
while(t--)
{
int zeroCount=0;
int oneCount=0;
cin>>n;
while(n--)
{
cin>>x;
if(x==1) oneCount++;
if(x==0) zeroCount++;
}
ll ans=pow(2,zeroCount)*oneCount;
cout<<ans<<endl;
}
return 0;
}