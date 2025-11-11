#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int find(char a,char b,char *arr,int size)
{
int j=size;
int aFound=0,bFound=0;
int aInd=20,bInd=20;
while(j>=0) 
{
if(aFound==0 && arr[j]==a) 
{
aInd=j;
aFound=1;
if(a==b) 
{
j--;
continue;
}
}
if(bFound==0 && arr[b]==b) 
{
bInd=j;
bFound=1;
}
if(aFound && bFound) break;
j--;
}
if(aFound==0) return INT_MAX;
return abs(((size+1)-min(aInd,bInd))-2);
}
void solve()
{
ll n,x;
cin>>n;
char arr[100];
sprintf(arr,"%d",n);
int size=strlen(arr)-1;
int a=find('0','0',arr,size);
int b=find('2','5',arr,size);
int c=find('7','5',arr,size);
int d=find('5','0',arr,size);
cout<<a<<endl;
cout<<b<<endl;
cout<<c<<endl;
cout<<d<<endl;
int ans=min({a,b,c,d});
cout<<ans<<endl;
}
int main()
{
int t;
cin>>t;
while(t--) solve();
return 0;
}