#include<bits/stdc++.h>
using namespace std;    
int main(){
int t,x,n;
cin>>t;
while(t--)
{
cin>>n;
map<int,int> mp;
int k=n;
int max=INT_MIN;
while(n--)
{
cin>>x;
mp[x]++;
if(mp[x]>max) max=mp[x];
}
if(mp.size()==1) cout<<0<<endl;
else
{
int ans = 0;
while (max < k) {
int d = min(k - max, max);
ans += 1 + d;
max += d;
        }
        cout << ans << '\n';}
}
return 0;
}