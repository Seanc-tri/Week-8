#include <iostream>
using namespace std;
int main()
{
	string city;
	float miles, gallons, mpg, msum;
	int trips;
	trips = 0;
	msum = 0;
	//initial input
	cout << "Enter the name of the city (Enter Ctrl+Z to quit): ";

	while (cin >> city)
	{
		//inputs in loop
		cout << "Enter the number of miles driven: ";
		cin >> miles;
		cout << "Enter the number of gallons used: ";
		cin >> gallons;
		if (gallons == 0) //errror check for gallons being zero
		{
			cout << "Gallons cannot be zero. Please enter a valid number of gallons." << endl;
			cout << "\nEnter the name of the city (Enter Ctrl+Z to quit): ";
			continue;
		}
		//process phase
		mpg = (miles / gallons);
		msum += miles;
		trips += 1;

		cout << "The city is: " << city << endl;
		cout << "The miles per gallon for this trip is: " << mpg << endl;
		//prompt for next loop
		cout << "\nEnter the name of the city (Enter Ctrl+Z to quit): ";
	}
	//final output statements
	cout << "Total miles driven: " << msum << endl;
	cout << "Number of trips made: " << trips << endl;

	return 0;
}