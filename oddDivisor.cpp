#include<iostream>
using namespace std;
#define ll long long int
int main()
{
ll t,n,x;
cin>>t;
while(t--)
{
cin>>x;
if((x&(x-1))==0) cout<<"NO"<<endl;
else cout<<"YES"<<endl;
}
return 0;
}