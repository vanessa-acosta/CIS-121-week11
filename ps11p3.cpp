#include<iostream>
#include<iomanip>
#include<fstream>
using namespace std;

// Function
double compute_mpg(double gallons, double miles);

int main() {
	double gallons, miles, mpg;
	double total_gallons = 0.0, total_miles = 0.0;

	ifstream infile("trips.txt");

	cout << fixed << setprecision(2);

	while (infile >> gallons >> miles) {
		mpg = compute_mpg(gallons, miles);

		cout << "Gallons used: " << gallons << endl;
		cout << "Miles driven: " << miles << endl;
		cout << "Miles per gallon: " << mpg << endl;
		cout << "-------------------------" << endl;

		total_gallons += gallons;
		total_miles += miles;
	}
	
	infile.close();

	cout << "Total gallons used: " << total_gallons << endl;
	cout << "Total miles driven: " << total_miles << endl;

	return 0;

}

// Function Definition
double compute_mpg(double gallons, double miles) {
	double mpg = miles / gallons;
	return mpg;
}