#include <iostream>
using namespace std;

int main() {
   int highwayNumber;
   
   cin >> highwayNumber;

    if ((highwayNumber <=0) || ((highwayNumber % 100) == 0) || (highwayNumber > 1000)){
    cout << highwayNumber << " is not a valid interstate highway number." << endl;
    }
    else if ((highwayNumber < 100) && ((highwayNumber % 2) == 0)){
        cout << "I-" << highwayNumber << " is primary, going east/west." << endl;
    }
    else if ((highwayNumber < 100) && ((highwayNumber % 2) == 1)){
        cout << "I-" << highwayNumber << " is primary, going north/south." << endl;
    }
    else if ((highwayNumber % 2) == 0) {
        cout << "I-" << highwayNumber << " is auxiliary, serving I-" << highwayNumber % 100 << ", going east/west." << endl;
    }
    else {
        cout << "I-" << highwayNumber << " is auxiliary, serving I-" << highwayNumber % 100 << ", going north/south." << endl;
    }

   return 0;
}
