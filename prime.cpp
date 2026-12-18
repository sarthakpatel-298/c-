#include <iostream>
using namespace std;

int main()
{
int n = 13;
bool isprime = true;

for(int i=2; i<=n-1; i++)
{
    if(n%2==0)     //non prime
    {
        isprime=false;
         break ;
    }
    
}
   if(isprime == true)
   {
    cout<<"prime num "<<endl;
   }
   else{
    cout<<"non prime num "<<endl;
   }

return 0;
}