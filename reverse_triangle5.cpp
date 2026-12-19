#include<iostream>            // 1
using namespace std;          // 21
int main()                    // 321
{                             // 4321
  int n;
  cin>>n;

  for(int i=1;i<=n;i++){
          
       for(int j=i;j>=1;j--) {    // if i=1 , j=1 then print 1
        cout<<j;                 // if i=2, j=2 then print 2 1
       }                         // if i=3, j=3 then print 3 2 1
      cout<<endl;                  // if i=4, j=4 then print 4 3 2 1
     }
    return 0;
}