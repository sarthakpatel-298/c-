#include <iostream>
#include <climits>
using namespace std;

int main() {

 int num [5] = {5 , 15 , 22 , 1 , -15  } ;
 int size = 6;

  int largest = INT_MIN ;   // INT MIN for - infinity and , #include <climits> for int min
  
   for(int i=0;i<size;i++) {  // or also we can use 
                               
    if(num[i]>largest) {     // largest = max (num[i],smallest);
        largest = num[i];
    }
   }
   cout << "The largest element is: " << largest << endl;
   return 0;
}