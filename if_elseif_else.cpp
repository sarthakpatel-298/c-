#include<iostream>
using namespace std;

int main()
{
    int age;
    cin>>age;

   if(age<12)
   {
    cout<<"child"<<endl;
   }
else if(age>18 && age<22)
    {
        cout<<"tenager"<<endl;
    }
else 
{
    cout<<"adult"<<endl;
}

    return 9;
}