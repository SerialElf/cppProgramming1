#include <iostream>
using namespace std;

int main() {

   int totalChange;

   cin >> totalChange;

   if (totalChange == 0) {
    cout << "No change" << endl;
   }
   else {
    int numDo;
    int numQ;
    int numDi;
    int numN;
    int numP;
    int remainingChange;

    numDo = totalChange / 100;
    remainingChange = totalChange % 100;
    numQ = remainingChange / 25;
    remainingChange = remainingChange % 25;
    numDi = remainingChange / 10;
    remainingChange = remainingChange % 10;
    numN = remainingChange / 5;
    numP = remainingChange % 5;
    
    //cout << numDo << numQ << numDi << numN << numP << endl;
    
    if ((numDo > 0) && (numDo != 1)) {
        cout << numDo << " Dollars" << endl;
    }
    else {
        cout << numDo << " Dollars" << endl;
    }

    if ((numQ > 0) && (numQ != 1)) {
        cout << numQ << " Quarters" << endl;
    }
    else {
        cout << numQ << " Quarter" << endl;
    }

    if ((numDi > 0) && (numDi !=1)){
        cout << numDi << " Dimes" << endl;
    }
    else {
        cout << numDi << " Dime" << endl;
    }

    if (numN > 0) {
        cout << numN << " Nickels" << endl;
    }

    if (numP > 0) {
        cout << numP << " Pennies" << endl;
    }
   }

   return 0;
}