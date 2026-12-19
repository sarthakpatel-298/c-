#include <iostream>         // ABC
using namespace std;        // DEF
int main(){                 // GHI
   
   int n;
   cin>>n;
char ch = 'A';//declare ch here because we don't want to reset from A
   for (int i=1;i<=n;i++) {

            for (int j=1;j<=n;j++) { //inner loop start means line starts
         cout<<ch;
         ch = ch + 1;   // in ascii value A=65, B=66, C=67, D=68 .....
    }
     cout<<endl;     // so we can use ch = ch + 1 to print next character in the next column
   }

    return 0;
}