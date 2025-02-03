#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
   
    int val1;
    int val2;

    cin >> val1 >> val2;

    if (val2 < val1) {
        cout << "Second integer can't be less than the first." << endl;
    }
    else {
        while (val1 <= val2){
            cout << val1 << " ";
            val1 = val1 + 5;
        }
        cout << endl;
    }

   return 0;
}