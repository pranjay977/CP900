#include<iostream>
#include<numeric>
using namespace std;
int gcd(int a,int b)
{
if(b==0) return a;
return gcd(b,a%b);
}
int main()
{
int t,n,x;
cin>>t;
while(t--){
cin>>n;
int ans=0,i=1;
while(n--)
{
cin>>x;
ans=gcd(abs(x-i),ans);
i++;
}
cout<<ans<<endl;
}
return 0;
}