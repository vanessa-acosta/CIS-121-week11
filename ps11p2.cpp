#include<iostream>
#include<iomanip>
#include<string>
#include<fstream>
using namespace std;

// Function
double compute_ext_price(int qty, double price);

int main() {
	string item;
	int qty;
	double price;
	double ext_price;
	double sum_extended = 0.0;
	double tax, total;

	ifstream infile("grocery.txt");

	cout << fixed << showpoint << setprecision(2);

	while (infile >> item >> qty >> price) {
		ext_price = compute_ext_price(qty, price);

		sum_extended += ext_price;

		cout << "Item: " << item << endl;
		cout << "Quantity: " << qty << endl;
		cout << "Cost per item: $" << price << endl;
		cout << "Extended price: $" << ext_price << endl;
		cout << "-------------------------" << endl;
	}

	tax = sum_extended * 0.07;
	total = sum_extended + tax;

	cout << "Sum of extended prices: $" << sum_extended << endl;
	cout << "Tax (7%): $" << tax << endl;
	cout << "Total receipt: $" << total << endl;

	infile.close();
	return 0;

}

// Function Definition
double compute_ext_price(int qty, double price) {
	return qty * price;
}