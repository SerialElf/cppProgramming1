#include <iostream>
using namespace std;

int main() {

	int val;

	cin >> val;

	while (val > 1) {
		for (int i = 0; i < 5; ++i) {
			cout << val;
			if (val > 1 && i < 4) {
				cout << "\t";
				val--;
				continue;
			}
			else if (val > 1 && i == 4) {
				cout << endl;
				val--;
				continue;
			}
			else {
				break;
			}
		}
	}

	return 0;
}