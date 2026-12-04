#include <iostream>
using namespace std;

float getLabFee(string department, int code) //Function to determine lab fee
{
	if ((department == "CIS" || department == "cis") && code == 101)
		return 50.0;
	else if ((department == "CIS" || department == "cis") && code == 121)
		return 100.00;
	else if ((department == "MAT" || department == "mat") && code == 111)
		return 25.0;
	else if ((department == "MAT" || department == "mat") && code == 112)
		return 35.0;
	else if ((department == "ENG" || department == "eng") && code == 100)
		return 55.0;
	else
		return 50.0;
}

int main() //main code
{
	string department;
	int entries, code;
	float toalFees, avgFee;
	entries = 0;
	toalFees = 0;
	//initial input to start the loop
	cout << "Enter your Department name (Enter Ctrl+z to finish): ";
	while (cin >> department)
	{
		//loop inputs
		cout << "Enter your course code: ";
		cin >> code;
		toalFees += getLabFee(department, code);
		entries += 1;

		//loop outputs
		cout << "Department: " << department << endl;
		cout << "Course code: " << code << endl;
		cout << "Lab fee: $" << getLabFee(department, code) << endl;
		//prompt for next input
		cout << "\nEnter your Department name (Enter Ctrl+z to finish): ";
	}
	//processing phase
	avgFee = toalFees / entries;
	//final outputs
	cout << "\nTotal lab fees: $" << toalFees << endl;
	cout << "Average lab fee: $" << avgFee << endl;

	return 0;
}