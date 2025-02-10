#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {

	string input;
	string spaceless;
	//string reverse;

	getline(cin, input);

	for (size_t i = 0; i < input.size(); ++i) {
		if (isspace(input.at(i))) {
			spaceless = spaceless + input.at(i);
		}
	}

	//for (size_t i = input.size() - 1; i >= 0; --i) {
	//	reverse = spaceless.at(i);
	//}

	cout << input << endl;
	cout << spaceless << endl;
	//cout << reverse << endl;

	return 0;
}
