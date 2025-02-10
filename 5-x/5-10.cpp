#include <iostream>
using namespace std;

int main() {

	int val;
	bool printed1 = false;

	cin >> val;

	if (val == 1) {
		cout << 1 << "\t";
		printed1 = true;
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
			else if (val == 1) {
				printed1 = true;
				break;
			}
		}
	}

	if (!printed1) {
		cout << val << "\t";
	}

	return 0;
}