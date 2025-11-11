#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,m,n,i,j;
cin>>t;
while(t--)
{
cin>>n>>m>>i>>j;
int colIndex=max(j,m-j);
colIndex=(colIndex==j)?1:m;//Ternery operators
int rowIndex=max(i,n-i);
rowIndex=(rowIndex==i)?1:n;//Ternery operators
int rowIndex2=(rowIndex==1)?n:1;   //Ternery operators 
int colIndex2=(colIndex==1)?m:1;   //Ternery operators
cout<<rowIndex<<" "<<colIndex<<" "<<rowIndex2<<" "<<colIndex2<<endl;
}
return 0;
}