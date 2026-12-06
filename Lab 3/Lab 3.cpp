#include<iostream>
using namespace std;
int main()
{
	double a, b;
	char op;
	cout << "Enter a number: ";
	cin >> a;
	cout << "Enter another number: ";
	cin >> b;
	cout << "Enter an operator (+, -, *, /): ";
	cin >> op;
	switch (op)
	{
		case '+':
			cout << "Sum: " << a + b << endl;
			break;
		case '-':
			cout << "Difference: " << a - b << endl;
			break;
		case '*':
			cout << "Product: " << a * b << endl;
			break;
		case '/':
			if (b != 0)
				cout << "Quotient: " << a / b << endl;
			else
				cout << "Cannot divide by zero" << endl;
			break;
		default:
			cout << "Invalid operator" << endl;
	}
	return 0;
}