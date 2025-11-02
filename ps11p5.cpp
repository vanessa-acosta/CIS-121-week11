#include<iostream>
#include<iomanip>
#include<string>
#include<fstream>
using namespace std;

// Function
void compute_tuition(char code, double credits, double& tuition_owed, double& course_fees) {
	double cost_per_credit;

	if (code == 'I' || code == 'i')
		cost_per_credit = 250.00;
	else
		cost_per_credit = 500.00;

	tuition_owed = credits * cost_per_credit;
	course_fees = tuition_owed * 0.10;
}

int main() {
	string last_name;
	char student_code;
	double credits;
	double tuition_owed, course_fees;
	double cost_per_credit;
	double sum_tuition = 0.0;
	int count = 0;

	ifstream infile("student.txt");

	cout << fixed << showpoint << setprecision(2);

	while (infile >> last_name >> student_code >> credits) {
		compute_tuition(student_code, credits, tuition_owed, course_fees);

		if (student_code == 'I' || student_code == 'i')
			cost_per_credit = 250.00;
		else
			cost_per_credit = 500.00;

		cout << "Last Name: " << last_name << endl;
		cout << "Student Code: " << student_code << endl;
		cout << "Cost per Credit Hour: $" << cost_per_credit << endl;
		cout << "Credits Taken: " << credits << endl;
		cout << "Tuition Owed: $" << tuition_owed << endl;
		cout << "Course Fees: $" << course_fees << endl;
		cout << "----------------------------" << endl;

		sum_tuition += tuition_owed;
		count++;
	}

	if (count > 0) {
		double avg_tuition = sum_tuition / count;
		cout << endl;
		cout << "Total Tuition Owed: $" << sum_tuition << endl;
		cout << "Number of Students: " << count << endl;
		cout << "Average Tuition per Student: $" << avg_tuition << endl;
	}

	infile.close();
	return 0;

}