#include <iostream>
using namespace std;

int main() {

   int totalChange;

   cin >> totalChange;

   if (totalChange == 0) {
    cout << "No change" << endl;
   }
   else {
    int numDO;
    int numQ;
    int numDi;
    int numN;
    int numP;
    int remainingChange;

    numDO = totalChange / 100;
    remainingChange = totalChange % 100;
    numQ = totalChange / 25;
    remainingChange = remainingChange % 25;
    numDi = remainingChange / 10;
    remainingChange = remainingChange % 10;
    numN = remainingChange / 5;
    numP = remainingChange % 5;
    
    cout << numQ << numDi << numN << numP << endl;

   }

   return 0;
}