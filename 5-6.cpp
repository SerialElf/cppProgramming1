#include <iostream>
using namespace std;

int main() {

	int int1;
	int int2;
	int int3;
	int int4;
	int numOdd = 0;

	cin >> int1 >> int2 >> int3 >> int4;

	//cout << int1 << int2 << int3 << int4;

	if (int1 % 2 == 1) {
		numOdd++;
	}
	if (int2 % 2 == 1) {
		numOdd++;
	}
	if (int3 % 2 == 1) {
		numOdd++;
	}
	if (int4 % 2 == 1) {
		numOdd++;
	}
	cout << numOdd << endl;

	return 0;
}

