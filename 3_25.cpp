#include <iostream>
using namespace std;

int main() {
   int inputYear;
   bool isLeapYear = false;
   
   cin >> inputYear;
   
   if ((inputYear % 4) == 0){
    if ((inputYear % 100) != 0){
        isLeapYear = true;
    }
    else if ((inputYear % 400) == 0) {
        isLeapYear = true;
    }
   }

    cout << inputYear;

    if (isLeapYear == false){
        cout << " - not a leap year" << endl;
    }
    else {
        cout << " - leap year" << endl;
    }

   return 0;
}