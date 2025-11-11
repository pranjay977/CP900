#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
int t,n,diff;
cin>>t;
while(t--)
{
cin>>n>>diff;
vector<int> v(n);
int i=0;
while(n--) cin>>v[i++];
sort(v.begin(),v.end());
int max_cnt=0,cnt=0;
for(int i=0;i<v.size()-1;i++)
{
if(v[i+1]-v[i]<=diff) cnt++;
else cnt=0;
max_cnt=max(max_cnt,cnt);
}
cout<<v.size()-(max_cnt+1)<<endl;
}
return 0;
}