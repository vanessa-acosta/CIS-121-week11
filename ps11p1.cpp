#include<iostream>
#include<iomanip>
#include<string>
#include<fstream>
using namespace std;

// Function
void compute_values(double msrp, double sale_price, double& savings, double& sales_tax);

int main() {
	ifstream infile("auto.txt");

	string make, model;
	double msrp, sale_price;
	double savings, sales_tax;
	double total_savings = 0.0;

	cout << fixed << setprecision(2);

	while (infile >> make >> model >> msrp >> sale_price) {
		compute_values(msrp, sale_price, savings, sales_tax);

		cout << "Make: " << make << endl;
		cout << "Model: " << model << endl;
		cout << "MSRP: $" << msrp << endl;
		cout << "Sales Price: $" << sale_price << endl;
		cout << "Savings: $" << savings << endl;
		cout << "Sales Tax: $" << sales_tax << endl;
		cout << "-------------------------" << endl;

		total_savings += savings;
	}

	cout << "Total Savings For All Autos: $" << total_savings << endl;

	infile.close();
	return 0;
}

// Function Definition
void compute_values(double msrp, double sale_price, double& savings, double& sales_tax) {
	savings = msrp - sale_price;
	sales_tax = sale_price * 0.07;
}