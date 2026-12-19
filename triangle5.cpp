#include<iostream>            // 1
using namespace std;          // 12
int main()                    // 123
{                             // 1234
  int n;
  cin>>n;

  for(int i=1;i<=n;i++){
        int num = 1;   //declare here because we want to reset from 1
  
       for(int j=1;j<=i;j++) {  
        cout<<num;       // if i=1 (first line) then print 1 
        num = num + 1;   // if i=2 (second line) then print 1 2              
           }             // if i=3 (third line) then print 1 2 3 
      cout<<endl;  
  }
    return 0;
}