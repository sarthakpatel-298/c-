#include<iostream>        // 1234
using namespace std;      // 5678
int main()                // 9101112
{
  int n;
  cin>>n;
  int num = 1; // declare here because we don't want to reset the value of num

  for(int i=1;i<=n;i++) {       // this for loop is for rows (outer loop)

       for(int j=1;j<=n;j++) {  // if n = 4 then print 1 2 3 4 in first row,
            cout << num;     // then continue to print 5 6 7 8 in second row,     
            num++;           // then continue to print 9 10 11 13 in third row.
       }
       cout << endl;
  }
    return 0;
}