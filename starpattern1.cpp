#include<iostream>        // ******
using namespace std;      // ******
int main()                // ******
{
  int n;
  cin>>n;

  for(int i=1;i<=n;i++) {   // this for loop is for rows (outer loop)

    for(int j=1; j<=n; j++) {  // this for loop is for columns (inner loop)
        cout<<"*"; 
    }
    cout<<endl;
    }
return 0;
}