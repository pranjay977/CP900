#include<iostream>
using namespace std;
int main()
{
int t,n,x,k;
cin>>t;
while(t--)
{
cin>>n>>x;
long long int sum=0;
while(n--)
{
cin>>k;
sum+=k;
}
if(sum%x==0) 
{
cout<<sum/x<<" "<<sum/x<<endl;
}
else
{
cout<<sum/x<<" "<<sum/x+1<<endl;;
}
}
}