#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,x;
cin>>t;
while(t--)
{
cin>>n;
vector<int> v(n);
int j=0;
int k=n;
while(n--) cin>>v[j++];
int flag=0,cnt=0;
for(int i=k-2;i>=0;i--)
{
while(v[i]>=v[i+1] && v[i]>0) 
{
v[i]/=2;
cnt++;
}
if(v[i]==v[i+1]) flag=1;
}
if(!flag) cout<<cnt<<endl;
else cout<<"-1"<<endl;
}
return 0;
}