#include<iostream>        // 12345
using namespace std;      // 12345
int main()                // 12345
{
  int n;
  cin>>n;

  for(int i=1;i<=n;i++) {       // this for loop is for rows (outer loop)

       for(int j=1;j<=n;j++) {  //this for loop is for columns (inner loop)
        cout << j ;              // print 1 2 3 4 5 ....
           }
      cout<<endl;
  }
    return 0;
}