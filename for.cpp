#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int sum=0;                     //for loop

    for(int i=1;i<=n;i++){  // for(initialisation; condition ; updation){
        sum=sum+i;
    }                       // work
    cout<<sum<<endl;
    return 0;               // }
}