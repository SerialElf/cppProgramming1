#include <iostream>
#include <string>
using namespace std;

int main() {
	string usrPsswrd;

	cin >> usrPsswrd;

	for (int i = 0; i < usrPsswrd.size(); i++) {
		if (usrPsswrd.at(i) == 'i') {
			usrPsswrd.at(i) = '1';
			continue;
		}
	}


	cout << usrPsswrd << endl;

	return 0;
}