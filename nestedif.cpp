#include<iostream>
using namespace std;
int main()
{

int marks;
cin>>marks;

if(marks>35)
      if(marks>90) 
      {
      cout<<"very good"<<endl; // for greater than 90
      }
      else // for less than 90 but greater than 35
      {
        cout<<"good"<<endl;
      }
      else // for less than 35
       {
        cout<<"fail"<<endl;
       } 
    return 0;
}
    
     


   