#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n; // read the decimal number input from the user

    int ans=0; // stores the final converted binary number
    int power=1;// tracks the base - 10 place value (1,10,100...)to build the binary digits

    while(n>0) { // decimal to binary 
        int paritydigit = n%2;        // find the reminder when divided by 2 (gives 0 or 1)
        ans = ans + paritydigit * power;// place the binary digit in its correct position(units,tens,hundreads....)
        power = power * 10; // move to the next base-10 place value for the next bit
    n = n/2;  //divide the decimalnumber by 2 to process the next bit 
    }
    cout<<ans<<endl; // print the final binary number
    return 0;
}