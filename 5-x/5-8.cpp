#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {

	string input;
	string spaceless;
	string reverse;

	getline(cin, input);

	for (int i = 0; i < input.size(); ++i) {
		if (!isspace(input.at(i))) {
			spaceless = spaceless + input.at(i);
		}
	}

	for (int i = spaceless.size() - 1; i >= 0; --i) {
		reverse = reverse + spaceless.at(i);
	}

	if (spaceless == reverse) {
		cout << "palindrome: " << input << endl;
	}
	else cout << "not a palindrome: " << input << endl;

	//cout << input << endl;
	//cout << spaceless << endl;
	//cout << reverse << endl;

	return 0;
}
