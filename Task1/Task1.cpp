#include<iostream>
using namespace std;
#include<vector>
int main() {
	// Take input for the number of courses taken by the student. 
	int number_of_courses;
	cout << "Enter the number of courses: ";
	cin >> number_of_courses;

	vector<double> grades(number_of_courses);
	vector<double> credithours(number_of_courses);
	double totalpoints = 0;
	double totalcredit = 0;
	// For each course, input the grade and the credit hours
	for (int i = 0; i < number_of_courses; i++) {
		cout << "Enter grade for course " << i + 1 << " : ";
		cin >> grades[i];
		cout << "Enter credit hours for course " << i + 1 << " : ";
		cin >> credithours[i];
		// Calculate the total credits and total grade points (grade × credit hours).
		totalpoints += grades[i] * credithours[i];
		totalcredit += credithours[i];
	}
	//Compute the GPA for the semester and then the overall CGPA.
	double gpa = totalpoints / totalcredit;

	//Display individual course grades and the final CGPA to the user.
	cout << "\nIndividual grades and credit hours:\n";
	for (int i = 0; i < number_of_courses; i++) {
		cout << "Course " << i + 1 << " Grade: " << grades[i] 
			<< ", Credit Hours: " << credithours[i] << endl;
	}
	cout << "\nCGPA: " << gpa << endl;
}