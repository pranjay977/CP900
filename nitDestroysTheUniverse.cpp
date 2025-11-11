#include <iostream>
using namespace std;
int main() {
    int t, n, x;
    cin >> t;

    while (t--) {
        cin >> n;
        int zeroFirstIndex=-1,zeroLastIndex=-1,nonZeroFirstIndex=-1,nonZeroLastIndex=-1;
        int i=0;
        while (n--) {
            cin >> x;
            if(x==0)
            { 
               if(zeroFirstIndex==-1) zeroFirstIndex=zeroLastIndex=i;
               else zeroLastIndex=i;
            }
            else 
            {
               if(nonZeroFirstIndex==-1) nonZeroFirstIndex=nonZeroLastIndex=i;
               else nonZeroLastIndex=i;
            }
        i++;
        }
        if(nonZeroFirstIndex==-1) cout<<"0"<<endl;
        else if(zeroFirstIndex==-1) cout<<"1"<<endl;
        else
         {
         if(nonZeroLastIndex<zeroFirstIndex || nonZeroFirstIndex>zeroLastIndex) cout<<"1"<<endl;
         else cout<<"2"<<endl;
         }

    }

    return 0;
}
