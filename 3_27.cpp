#include <iostream>
#include <string>
using namespace std;

int main() {
	string login;
	string first;
	string last;
	int number;

	cin >> first >> last >> number;

    if (first.size() < 7) {
        login = first;
    }
    else {
        for (int i = 0; i < 6; i++) {
            login += first.at(i);
        }
    }

    login += last.at(0);
    login += "_";
    login += to_string(number % 10);

    cout << "Your Login name: " << login << endl;
	
	return 0;
}