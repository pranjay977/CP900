#include<iostream>
#include<vector>
#define ll long long int
using namespace std;
int main()
{
ll t,n;
cin>>t;
while(t--)
{
cin>>n;
if(n%2)
{
cout<<"YES"<<endl;
continue;
}
ll flag=0;
for(ll i = 2; i * i <= n; i++) {
if(n % i == 0 && i%2==1) 
{
flag=1;
break;
}
}
if(flag==1)  cout<<"YES"<<endl;
cout<<"NO"<<endl;
}
}