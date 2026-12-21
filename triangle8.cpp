#include <iostream>            //      1
using namespace std;           //     121
int main()                    //     12321
{                             //    1234321
  int n;
  cin>>n;                               //    numbers of this 

  for(int i=1;i<=n;i++) {              //  rows(i)    space(j=n-i)    number1(NUM=1 TO i))

  //space printing                     //  1              5              1
 
  for(int j=1;j<=n-i;j++) {            //  2              4              2  
    cout<<" ";
  }                                   //   3              3              3
// numbers 1                          
  int num = 1;                       //   4              2               4

  for(num=1;num<=i;num++) {            // number 2 that repeat 
    cout<<(num);
  }                                     // num = i-1 to 1
// numbers 2

  for(num=i-1;num>=1;num--) {
    cout<<(num);
  }
  cout<<endl;
  }


return 0;
}