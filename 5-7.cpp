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
		if (usrPsswrd.at(i) == 'a') {
			usrPsswrd.at(i) = '@';
			continue;
		}
		if (usrPsswrd.at(i) == 'm') {
			usrPsswrd.at(i) = 'M';
			continue;
		}
		if (usrPsswrd.at(i) == 'B') {
			usrPsswrd.at(i) = '8';
			continue;
		}
		if (usrPsswrd.at(i) == 's') {
			usrPsswrd.at(i) = '$';
			continue;
		}
	}

	usrPsswrd = usrPsswrd + "!";

	cout << usrPsswrd << endl;

	return 0;
}