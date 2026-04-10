/*
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
	int numStudents;
	string name, firstName, lastName;

	//get number of students
	cout << "Enter the number of students (1-25): ";
	cin >> numStudents;

	//validate
	if (numStudents < 1 || numStudents > 25) {
		cout << "Invalid number of students.\n";
		return 0;
	}

	//read first name
	cout << "Enter student name: ";
	cin >> firstName;
	lastName = firstName;

	//process remaining names
	for (int i = 1; i < numStudents; i++) {
		cout << "Enter student name: ";
		cin >> name;

		if (name < firstName)
			firstName = name;

		if (name > lastName)
			lastName = name;
	}

	//results
	cout << "Student at the front of the line: " << firstName << endl;
	cout << "Student at the end of the line: " << lastName << endl;

	return 0;

}

