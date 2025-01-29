#include <iostream>
#include <string>
using namespace std;

int main() {
    
    string input;
   string firstName;
   string secondName;
   string thirdName;
   string output;
   int firstSpace;
   int secondSpace;

    getline(cin, input);

    firstSpace = input.find(" ");
    secondSpace = input.find(" ");

    if (secondSpace == "string::npos") {
        //process for two names
        for (int i = 0; i < firstSpace; i++){
            output += input.at(i);
        }

    }

   return 0;
}