#include <iostream>
using namespace std;

int main() {

   int totalChange;

   cin >> totalChange;

   if (totalChange == 0) {
    cout << "No change" << endl;
   }
   else {
    int numQ;
    int numD;
    int numN;
    int numP;
    int remainingChange;

    numQ = totalChange / 25;
    remainingChange = totalChange % 25;
    numD = remainingChange / 10;
    remainingChange = remainingChange % 10;
    numN = remainingChange / 5;
    numP = remainingChange % 5;
    
    cout << numQ << numD << numN << numP << endl;

   }

   return 0;
}