#include<iostream>
using namespace std;

int main() 
{
    int n;
    cin>>n;

    int sum=0;         // while loop

    int i=1;          //startin like int i = 1 ;   (1) 
    while(i<=n){     // while( condition ) {        (2)
    sum=sum+i;       // what we want like cout<<""; (3)
     i++;           //  }
}
 cout<<sum<<endl;
 return 0;
}