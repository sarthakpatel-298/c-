#include <iostream>              //1111
using namespace std;             // 222
int main()                      //   33
{
  int n;
  cin>>n;                               //    numbers of this 

  for(int i=1;i<=n;i++) {              //  rows(i)    space(j=i-1)    number(j=n-i+1)

  //space printing                     //  1              0              4 
 
  for(int j=1;j<=i-1;j++) {            //  2              1              3   
    cout<<" ";
  }                                   //   3              2              2

  for(int j=1;j<=n-i+1;j++) {          //  4              3              1
    cout<<(i);
  }
  cout<<endl;
  }


return 0;
}