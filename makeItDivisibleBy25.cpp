#include<bits/stdc++.h>
using namespace std;
#define ll long long int
void solve()
{
ll n,x;
cin>>n;
char arr[100];
sprintf(arr,"%d",n);
int j=strlen(arr)-1;
int ind=INT_MIN;
while(j>=0 && arr[j]!='0' && arr[j]!='5') j--;
if(arr[j]=='0')
{
j--;
while(j>=0 && arr[j]!='0' && arr[j]!='5') j--;
}
else if(arr[j]=='5') 
{
j--;
int found=0,flag=0;
while(j>=0 && arr[j]!='7' && arr[j]!='2') 
{
if(found==0 && (arr[j]=='0' || arr[j]=='5') && flag) 
{
cout<<"JJ:"<<j<<endl;
ind=j;
found=1;
}
if(!flag && arr[j]=='0') flag=1;
j--;
}
}
cout<<ind<<endl;
cout<<strlen(arr )-max(j,ind)-2<<endl;
}
int main()
{
int t;
cin>>t;
while(t--) solve();
return 0;
}