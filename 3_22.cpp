#include <iostream>
using namespace std;

int main() {
   
   int x;
   int y;
   int z;

   cin >> x >> y >> z;


    if ((x <= y) && (x <= z)){
        cout << x << endl;
    }
    else if ((y <= x) && (y <= z)){
        cout << y << endl;
    }
    else {
        cout << z << endl;
    }

   return 0;
}