#include <iostream>
#include <string>
using namespace std;

int main() {
	string str1;
	string str2;
	

	cin >> str1 >> str2;

	if (str1.size() > str2.size()) {
		cout << str1 << " is longer than " << str2 << endl;
	}
	else if (str1.size() < str2.size()) {
		cout << str2 << " is longer than " << str1 << endl;
	}
	else {
		cout << str1 << " and " << str2 << " have the same length" << endl;
	}


	return 0;
}