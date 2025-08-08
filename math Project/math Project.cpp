
#include <iostream>
#include <cmath>
using namespace std;

struct Calculator
{
	double num1;
	double num2;
	char operation;
};
struct series {
	double a;
	double d_or_r;
	double n;
};
int main()
{
	int choice = 0;
	Calculator calc;
	series ser;
	while (choice != 4) {
		cout << "Choose an option:" << endl;
		cout << "1. Bacis Calculator" << endl;
		cout << "2. Arithmetic Series" << endl;
		cout << "3. Geometric Series" << endl;
		cout << "4. Exit" << endl;
		cout << "Enter your choice: ";
		cin >> choice;
		if (choice == 1) {
			cout << "Enter first number: ";
			cin >> calc.num1;
			cout << "Enter second number: ";
			cin >> calc.num2;
			cout << "Enter operation (+, -, *, /): ";
			cin >> calc.operation;
			switch (calc.operation) {
			case '+':
				cout << "Result: " << calc.num1 + calc.num2 << endl;
				break;
			case '-':
				cout << "Result: " << calc.num1 - calc.num2 << endl;
				break;
			case '*':
				cout << "Result: " << calc.num1 * calc.num2 << endl;
				break;
			case '/':
				if (calc.num2 != 0)
					cout << "Result: " << calc.num1 / calc.num2 << endl;
				else
					cout << "Error: Division by zero!" << endl;
				break;
			default:
				cout << "Invalid operation!" << endl;
			}
		} else if (choice == 2) {
			cout << "Enter first term (a): ";
			cin >> ser.a;
			cout << "Enter common difference (d): ";
			cin >> ser.d_or_r;
			cout << "Enter number of terms (n): ";
			cin >> ser.n;
			double sum = (ser.n / 2) * (2 * ser.a + (ser.n - 1) * ser.d_or_r);
			cout << "Sum of Arithmetic Series: " << sum << endl;
		} else if (choice == 3) {
			cout << "Enter first term (a): ";
			cin >> ser.a;
			cout << "Enter common ratio (r): ";
			cin >> ser.d_or_r;
			cout << "Enter number of terms (n): ";
			cin >> ser.n;
			double sum = ser.a * ((pow(ser.d_or_r, ser.n) - 1) / (ser.d_or_r - 1));
			cout << "Sum of Geometric Series: " << sum << endl;
		} else if (choice == 4) {
			cout << "Exiting..." << endl;
		} else {
			cout << "Invalid choice! Please try again." << endl;
		}
	}
	int rating;
	cout << "Please rate the calculator (1-5): ";
	cin >> rating;
	if (rating>=4) {
		cout << "Thank you for the positive feedback!" << endl;
	} else if (rating >= 2) {
		cout << "Thank you for your feedback! We'll strive to improve." << endl;
	} else {
		cout << "We're sorry to hear that. Please let us know how we can improve." << endl;
	}
	cout << "Thank you for using the calculator!" << endl;
}

















