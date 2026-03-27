#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct HistoryEntry {
	double a;
	double b;
	char op;
	double result;
};

int main() {
	vector<HistoryEntry> history;
	char choice;

	cout << "=== SIMPLE CALCULATOR ===" << endl;
	cout << "Supported operations: +, -, *, /" << endl;

	do {
		double num1, num2;
		char operation;

		cout << "\n Enter expression (e.g., 5 + 3): ";
		cin >> num1 >> operation >> num2;

		double result;
		bool valid = true;

		switch (operation) {
		case '+':
			result = num1 + num2;
			break;
		case '-':
			result = num1 - num2;
			break;
		case '*':
			result = num1 * num2;
			break;
		case '/':
			if (num2 == 0) {
				cout << "Error: Division by zero!" << endl;
				valid = false;
			}
			else {
				result = num1 / num2;
			}
			break;
		default:
			cout << "Error: Unknown operation '" << operation << "'" << endl;
			valid = false;
			break;
		}
		if (valid) {
			cout << "Result: " << num1 << " " << operation << " " << num2 << " = " << result << endl;
			history.push_back({ num1, num2, operation, result });
		}
		if (!history.empty()) {
			cout << "\n--- History ---" << endl;
			for (size_t i = 0; i < history.size(); i++) {
				cout << i + 1 << ". " << history[i].a << " " << history[i].op << " " << history[i].b << " = " << history[i].result << endl;
			}
		}
		cout << "\nContinue? (y/n): ";
		cin >> choice;
	} while (choice == 'y' || choice == 'Y');
	cout << "\nGoodbye! Total operations: " << history.size() << endl;

	return 0;
}