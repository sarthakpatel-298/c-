#include <iostream>         // ABCDE
using namespace std;        // ABCDE
int main(){                 // ABCDE
   
   int n;
   cin>>n;

   for (int i=1;i<=n;i++) { //outer loop for rows
      char ch = 'A'; // declare ch here because we want to reset the value from A

    for (int j=1;j<=n;j++) { //inner loop start means line starts
         cout<<ch;
         ch = ch + 1;   // in ascii value A=65, B=66, C=67, D=68 .....
    }
     cout<<endl;     // so we can use ch = ch + 1 to print next character in the next column
   }

    return 0;
}