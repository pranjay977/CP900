#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,qSize,x,l,r,k,j=0;
cin>>t;
while(t--)
{
cin>>n>>qSize;
vector<int> v(n+1,0);
int sum=0;
int i=1;
while(n--) 
{
cin>>x;
sum+=x; 
v[i++]=sum;
}
while(qSize--)
{
cin>>l>>r>>k;
int prd=(r+1-l)*k;
int z=sum;
z-=(v[r]-v[l-1]);
z+=prd;
if(z%2) cout<<"YES"<<endl;
else cout<<"NO"<<endl;
}
}
return 0;
}