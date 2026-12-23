#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;         // read the binary number input from the user

    int ans=0;      // stores the final converted decimal result
    int power=1;    // tracks the current power of 2 (startts at 2^0 = 1)

    while(n>0) {    // binary to decimal               
        int paritydigit = n%10;          // extract the rightmost digit (0 or 1)
        ans = ans + (paritydigit * power);// add the digit's place value to the total
        power = power * 2;              // move to the next power of 2 (1,2,4,8...) 
        n = n/10;                      //  remove the processed rightmost digit                
    }
    cout<<ans<<endl;    // print the final decimal number           
    return 0;
}