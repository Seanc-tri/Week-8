#include <iostream>
using namespace std;
int main()
{
    string lname, code;
    float hours, pay, sumpay, avgpay, rate;
    int entries;
    entries = 0;
    sumpay = 0;
	//intial input phase
	cout << "Enter last name (Enter Ctrl+Z to finish): ";
	//loop input phase
	while (cin >> lname)
	{
		cout << "Enter hours worked: ";
		cin >> hours;
		cout << "Enter your job code (L, A, or J): ";
		cin >> code;
		//job code processing phase
		switch (code[0])
		{
		case 'L':
			rate = 25.00;
			break;
		case 'A':
			rate = 30.00;
			break;
		case 'J':
			rate = 50.00;
			break;
		default:
			cout << "Invalid job code. Please enter L, A, or J." << endl;
			cout << "\nEnter last name (Enter Ctrl+Z to finish): ";
			continue;
		}
		//overtime calculation phase
		if (hours > 40)
		{
			pay = (40 * rate) + ((hours - 40) * rate * 1.5);
		}
		else
		{
			pay = hours * rate;
		}
		//loop processing phase
		sumpay += pay;
		entries += 1;
		//loop output
		cout << "Employee: " << lname << endl;
		cout << "Pay: $" << pay << endl;
		//reset for next entry
		cout << "\nEnter last name (Enter Ctrl+Z to finish): ";
	}
	//final output phase
	avgpay = (sumpay / entries);
	cout << "\nAverage pay: $" << avgpay << endl;
	cout << "Number of entries made: " << entries << endl;

	return 0;
}