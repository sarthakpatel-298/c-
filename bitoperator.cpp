#include<iostream>
using namespace std;    // short formula for both shift 
                        // right shift =  (a*2^b)  here a=number b= how many place shift
int main()              // left shift =   (a/2^b)
{
    int num1 = 5; //0101

    cout<<(num1<<1)<<endl; //10    << left shift operator (num<<i) i is place number means how many place shift 
    cout<<(num1>>1)<<endl; //2     >> right shift operator 

    int num2 = 8; //1000

    cout<<(num1&num2)<<endl; //0    & operator act as AND gate
    cout<<(num1|num2)<<endl; //13   | operator act as OR  gate
    return 0;
}