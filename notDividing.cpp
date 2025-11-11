#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,x,j=0;
cin>>t;
while(t--)
{
cin>>n;
int i=0,prev=INT_MAX;
vector<int> v(n);
while(n--) 
{
cin>>x;
if(x%prev==0)  while(x%prev==0) x++;
if(x==1) while(x==1 || x==prev) x++;
v[i++]=x;
prev=x;
}
for(int e:v) cout<<e<<" ";
cout<<endl;
}
return 0;
}