#include<iostream>            // 1
using namespace std;          // 23
int main()                    // 456
{                             // 78910
  int n;
  cin>>n;
  int num = 1;  //declare here because we don't want to reset from 1
  for(int i=1;i<=n;i++){
                             
       for(int j=1;j<=i;j++) {  
        cout<<num;       // if i=1 (first line) then print 1 
        num = num + 1;   // if i=2 (second line) then print 2 3         
           }             // if i=3 (third line) then print  4 5 6
      cout<<endl;  
  }
    return 0;
}