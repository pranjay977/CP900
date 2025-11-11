#include<iostream>
#include<vector> 
#define ll long long
using namespace std;
int main()
{
ll t,n,x,k,j=0;
cin>>t;
while(t--)
{
cin>>n>>k>>x;
ll  min=k*(k+1)/2;
ll max=n*(n+1)/2-((n-k)*(n-k+1)/2);
if(x>=min && x<=max) cout<<"YES"<<endl;
else cout<<"NO"<<endl;
}
return 0;
}