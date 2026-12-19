#include<iostream>            // *
using namespace std;          // **
int main()                    // ***
{                             // ****
  int n;
  cin>>n;

  for(int i=1;i<=n;i++) {

       for(int j=1;j<=i;j++) {  // star printing same as i incresed
        cout<<"*";              // like if i=1 then print 1 star
           }       //if i=2 (second line) then print 2 stars
      cout<<endl;  //if i=3 (third line) then print 3 stars

  }



    return 0;
}