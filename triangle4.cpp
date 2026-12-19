#include<iostream>            // 1
using namespace std;          // 22
int main()                    // 333
{                             // 4444
  int n;
  cin>>n;

  for(int i=1;i<=n;i++) {

       for(int j=1;j<=i;j++) {  // print i because in first row print 1 one time
        cout<<i;           // in secod row i=2 , print 2 two times      
           }               // in third row i=3 , print 3 three times
      cout<<endl;  
  }
    return 0;
}