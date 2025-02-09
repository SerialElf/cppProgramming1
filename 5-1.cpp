#include <iostream>
#include <iomanip>   //For setprecision
#include <cmath>

using namespace std;

int main() {
    double caffeineMg;  // "double" supports floating-point like 75.5, versus int for integers like 75.

    cin >> caffeineMg;
    cout << fixed << setprecision(2);   // All later cout's will print floating-point values to exactly 2 decimal places.
    // Ex: 3.60

    cout << "After 6 hours: " << caffeineMg * 0.5 << " mg" << endl;
    cout << "After 12 hours: " << caffeineMg * 0.25 << " mg" << endl;
    cout << "After 24 hours: " << caffeineMg * (pow(0.5, 4)) << " mg" << endl;

    return 0;
}
