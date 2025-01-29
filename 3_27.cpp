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
        login = first.at(0);
        login = login + first.at(1)
    }

    cout << first << last << number << login << endl;
	
	return 0;
}