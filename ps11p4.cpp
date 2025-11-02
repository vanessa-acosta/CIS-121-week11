#include<iostream>
#include<iomanip>
#include<string>
#include<fstream>
using namespace std;

// Function Definition
double compute_biweekly(double annual_salary) {
	double biweekly = annual_salary / 26;
	return biweekly;
}

int main() {
	string last_name;
	double annual_salary, biweekly;
	double total_salary = 0.0;
	int count = 0;

	ifstream infile("empl.txt");

	cout << fixed << showpoint << setprecision(2);

	while (infile >> last_name >> annual_salary) {
		biweekly = compute_biweekly(annual_salary);

		cout << "Last name: " << last_name << endl;
		cout << "Annual salary: $" << annual_salary << endl;
		cout << "Biweekly pay: $" << biweekly << endl;
		cout << "-------------------------" << endl;

		total_salary += annual_salary;
		count++;
	}

	infile.close();

	double avg_salary = 0.0;
	if (count > 0) {
		avg_salary = total_salary / count;
	}

	cout << "Total of all annual salaries: $ " << total_salary << endl;
	cout << "Number of employees: " << count << endl;
	cout << "Average annual salary: $" << avg_salary << endl;

	return 0;
}