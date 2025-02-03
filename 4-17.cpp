#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
   
   string usrString;
   string outputString;

   getline(cin, usrString);

   for (int i = 0; i < usrString.size(); ++i) {
    if (isalpha(usrString.at(i))) {
        outputString = outputString + usrString.at(i);
    }
   }

   cout << outputString << endl;

   return 0;
}