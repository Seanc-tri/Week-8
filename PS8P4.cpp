#include <iostream>
using namespace std;
//Function to get the unit price based on the product code
float getUnitPrice(char code)
{
	switch (code)
	{
	case 'W': case 'w':
		return 10.00;
		break;
	case 'C': case 'c':
		return 15.00;
		break;
	case 'G': case 'g':
		return 20.00;
		break;
	default:
		return 0.00;
	}
}
//Function to get the shipping price based on the product code
float getShippingPrice(char code)
{
	switch (code)
	{
	case 'W': case 'w':
			return 2.00;
			break;
		case 'C': case 'c':
			return 5.00;
			break;
		case 'G': case 'g':
			return 7.00;
			break;
		default:
			return 0.00;
			break;
	}
}
//main code
int main()
{
	char ProductCode;
	int quantity;
	float unitPrice, shippingCost, extendedPrice, totalCost, overallTotal;
	overallTotal = 0.00;
	//input for loop to calculate the total cost of products based on the product code and quantity
	cout << "Enter product code (W, C, G) or Ctrl+z to quit: ";
	while (cin >> ProductCode) 
	{
		cout << "Enter quantity: ";
		cin >> quantity;
		//processing phase
		unitPrice = getUnitPrice(ProductCode);
		shippingCost = getShippingPrice(ProductCode);
		extendedPrice = unitPrice * quantity;
		totalCost = extendedPrice + shippingCost;
		overallTotal += totalCost;
		//loop output phase
		cout << "Product Code: " << ProductCode << endl;
		cout << "Unit Price: $" << unitPrice << endl;
		cout << "Extended Price: $" << extendedPrice << endl;
		cout << "Shipping Price: $" << shippingCost << endl;
		cout << "Total Cost: $" << totalCost << endl;

		cout << "\nEnter product code (W, C, G) or Ctrl+z to quit: ";
	}
	//final output phase
	cout << "\nOverall Total: $" << overallTotal << endl;

	return 0;
}