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
int i=0;
vector<int> v(n);
while(n--)
{
cin>>v[i++];
}
int j=v.size()-1;
int e=0;
int maxD=0;
for(e=0;e<v.size()-1;e++)
{
int a=abs(v[0]-v[e]); 
int b=abs(v[j]-v[e]);
int c=abs(v[e]-v[e+1]);
a=max(a,b);
c=max(a,c);
maxD=max(maxD,c);
}
cout<<maxD<<endl;
}
return 0;
}