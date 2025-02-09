#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {

	double initFreq;
	double r = pow(2.0, 1.0 / 12);

	cin >> initFreq;

	cout << fixed << setprecision(2);
	cout << initFreq << " Hz" << endl;

	for (int i = 0; i < 3; i++) {
		cout << initFreq * (pow(r, i + 1)) << " Hz" << endl;
	}
	return 0;
}
