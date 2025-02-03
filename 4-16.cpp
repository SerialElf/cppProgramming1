#include <iostream>
#include <string>
using namespace std;

int main() {

   char userChar;
   string userString;
   int numberOfInstances;
   
   numberOfInstances = 0;

   cin >> userChar;
   getline(cin, userString);

   for (int i = 0; i < userString.size(); ++i) {
    if (userString.at(i) == userChar) {
        //cout << "test" << endl;
        numberOfInstances = numberOfInstances + 1;
    }
   }

   if (numberOfInstances == 1) {
    cout << "1 " << userChar;
   }
   else {
    cout << numberOfInstances << " " << userChar << "'s";
   }
    cout << endl;

   return 0;
}