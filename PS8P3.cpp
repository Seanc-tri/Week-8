#include <iostream>
using namespace std;
int main()
{
    string lname, code;
    float hours, tutition, sumt, owed;
    int entries, hourstotal;
	entries = 0;
	hourstotal = 0;
	sumt = 0;
	//initial input phase
	cout << "Enter your last name (Enter Ctrl+z to stop): ";
	//loop input phase
    while (cin >> lname)
    {
		//loop input phase
		cout << "Enter the number of credit hours: ";
		cin >> hours;
		cout << "Enter your district code (I or O): ";
		cin >> code;
		//switch statement to determine tutition rate based on district code
		switch (code[0])
		{
		case 'I':
			tutition = 250;
			break;
		case 'O':
			tutition = 550;
			break;
		default:
			cout << "Invalid district code. Please enter I or O." << endl;
			cout << "\nEnter your last name (Enter Ctrl+z to stop): ";
			continue;
		}
		//loop processing phase
		owed = hours * tutition;
		sumt += owed;
		entries += 1;
		hourstotal += hours;
		//loop output phase
		cout << "Student: " << lname << endl;
		cout << "Credit Hours: " << hours << endl;
		cout << "Tutition Rate: $" << tutition << endl;
		cout << "Amount Owed: $" << owed << endl;
		//prompt for next student
		cout << "\nEnter your last name (Enter Ctrl+z to stop): ";
    }
    //final output phase
	cout << "\nTotal Amount Owed: $" << sumt << endl;
	cout << "Total Credit Hours: " << hourstotal << endl;
    cout << "Number of Students: " << entries << endl;

	return 0;
}