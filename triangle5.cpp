#include<iostream>            // 1
using namespace std;          // 12
int main()                    // 123
{                             // 1234
  int n;
  cin>>n;

  for(int i=1;i<=n;i++){
        int num = 1;
  
       for(int j=1;j<=i;j++) {  
        cout<<num;
        num = num + 1;                 
           }               
      cout<<endl;  
  }
    return 0;
}