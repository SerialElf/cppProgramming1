#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    double avg;
    int userVal;
    int max;
    int sum;
    int numInputs;

    max = 0;
    numInputs = 0;
    sum = 0;

    cin >> userVal;

    while (userVal > -1) {
        if (userVal > max) {
            max = userVal;
        }

        sum = sum + userVal;
        numInputs = numInputs + 1;

        cin >> userVal;
    }

    avg = sum / (double)numInputs;

    cout << fixed << setprecision(2);
    cout << max << " " << avg << endl;

   return 0;
}
