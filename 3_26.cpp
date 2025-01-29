#include <iostream>
#include <string>
using namespace std;

int main() {
    
    string input;
   string firstName;
   string secondName;
   string thirdName;
   int firstSpace;
   int spotAfterFirstSpace;
   unsigned int secondSpace;
   int length;

    getline(cin, input);

    firstSpace = input.find(" ");
    spotAfterFirstSpace = firstSpace + 1;
    secondSpace = input.find(" ", spotAfterFirstSpace);
    length = input.size();

    if (secondSpace != 4294967295) {
        cout << "three names" << endl;
        cout << firstSpace << endl; 
        cout << spotAfterFirstSpace << endl;
        cout << secondSpace << endl;
    }



    else {
        //process for two names
        for (int i = 0; i < firstSpace; i++){
            firstName += input.at(i);
        }
        for (int i = (firstSpace + 1); i < length; i++) {
            secondName += input.at(i);
        }

    }

   return 0;
}