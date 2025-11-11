#include<iostream>
#include<vector>
#define ll long long int  
using namespace std;
int main()
{
ll t,x,n;
cin>>t;
while(t--)
{
cin>>n;
if(n%2 || n<4) 
{
cout<<-1<<endl;
continue;
}
ll max,min;
if(n%4==0) max=n/4;
else if(n%4==2) max=(n-6)/4+1;
if(n>=6 && n%6==0) min=n/6;
else if(n>=6 && (n%6==2 || n%6==4)) min=(n-8)/6+2;
else min=max;
cout<<min<<" "<<max<<endl;
}
return 0;
}