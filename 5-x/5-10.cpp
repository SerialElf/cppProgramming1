#include <iostream>
using namespace std;

int main() {

	int val;

	cin >> val;

	if (val == 1) {
		cout << 1 << "\t" << endl;
	}

	while (val > 1) {
		for (int i = 0; i < 5; ++i) {
			cout << val;
			cout << "\t";
			if (val > 1 && i < 4) {
				//cout << "\t";
				if (val % 2 == 0) {
					val = val / 2;
				}
				else {
					val = (val * 3) + 1;
				}
				continue;
			}
			else if (val > 1 && i == 4) {
				cout << endl;
				if(val % 2 == 0) {
					val = val / 2;
				}
				else {
					val = (val * 3) + 1;
				}
				continue;
			}
			else {
				break;
			}
		}
	}

	return 0;
}