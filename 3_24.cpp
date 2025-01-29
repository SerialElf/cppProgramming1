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
    else if (numDo > 0) {
        cout << numDo << " Dollars" << endl;
    }

    if ((numQ > 0) && (numQ != 1)) {
        cout << numQ << " Quarters" << endl;
    }
    else if (numQ > 0) {
        cout << numQ << " Quarter" << endl;
    }

    if ((numDi > 0) && (numDi !=1)){
        cout << numDi << " Dimes" << endl;
    }
    else if (numDi > 0) {
        cout << numDi << " Dime" << endl;
    }

    if ((numN > 0) && (numN != 1)) {
        cout << numN << " Nickels" << endl;
    }
    else if (numN > 0) {
        cout << numN << " Nickel" << endl;
    }

    if ((numP > 0) && (numP != 1)) {
        cout << numP << " Pennies" << endl;
    }
    else if (numP > 0) {
        cout << numP << " Penny" << endl;
    }
   }

   return 0;
}