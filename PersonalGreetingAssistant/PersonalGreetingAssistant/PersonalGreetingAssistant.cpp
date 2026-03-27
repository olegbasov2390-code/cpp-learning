#include <iostream>

using namespace std;

int main() {
	cout << "=== PERSONAL GREETING ASSISTANT ===" << endl;
	string name;
	int age;
	cout << "What is your name?" << endl;
	cin >> name;
	cout << "How old are you?" << endl;
	cin >> age;

	cout << "Hello, " << name << "! You're " << age << " years old." << endl;
	if (age < 100) {
		cout << "You have " << age << " years before 100 year old.";
	}
	else if (age > 100) {
		cout << "You have " << age - 100 << " years after 100 year old.";
	}
	else {
		cout << "You are living for whole century!";
	}

	return 0;
}