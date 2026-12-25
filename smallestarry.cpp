#include <iostream>
#include <climits>
using namespace std;

int main() {

 int num [5] = {5 , 15 , 22 , 1 , -15  } ;
 int size = 6;

  int smallest = INT_MAX ;  // INT MAX for infinity and , #include <climits> for int max
  
   for(int i=0;i<size;i++) { // or also we can use 
                               
    if(num[i]<smallest) {    // smallest = min (num[i],smallest);
        smallest = num[i];
    }
   }
   cout << "The smallest element is: " << smallest << endl;
   return 0;
}