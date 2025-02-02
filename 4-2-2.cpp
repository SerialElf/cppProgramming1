#include <iostream>
using namespace std;

int main() {
   int numInput;
   int outputVal;

   outputVal = 0;
   cin >> numInput;

   while(numInput >= 0) {
    if ((numInput % 5) != 0){
        cout << "miss" << endl;
    }
    else {
        cout << "hit" << endl;
        outputVal++;
    }
    cin >> numInput;
   }

   cout << "Output value is " << outputVal << endl;

   return 0;
}