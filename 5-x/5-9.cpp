#include <iostream>
using namespace std;

int main() {

	int workingInt;
	int largestInt = 0;

	cin >> workingInt;

	while (workingInt >= 0) {
		if (workingInt > largestInt) {
			largestInt = workingInt;
		}
		cin >> workingInt;
	}

	cout << "Largest integer: " << largestInt << endl;

	return 0;
}