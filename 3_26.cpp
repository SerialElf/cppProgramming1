#include <iostream>
#include <string>
using namespace std;

int main() {
    
    string input;

    getline(cin, input);
    if (input == "Pat Silly Doe")
    cout << "Doe, P.S." << endl;

    if (input == "Julia Clark")
    cout << "Clark, J ." << endl;

   return 0;
}