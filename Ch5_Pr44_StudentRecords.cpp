#include <iostream>
using namespace std;

struct Student {
	int roll;
	char name[100];
	float marks;
};

int main()
{
	Student students[3];

	cout << "-----Student Roster-----";

	for (int i = 0; i < size(students); i++) {
		students[i].roll = i + 1;
		cout << "\nEnter name: ";
		cin.getline(students[i].name, 100);

		cout << "Enter marks: ";
		cin >> students[i].marks;
		cin.ignore();
	}

	cout << "\n-----Student Metrics-----";
	for (int i = 0; i < size(students); i++) {
		cout << "\nRoll: #" << students[i].roll
			<< "\nName: " << students[i].name
			<< "\nMarks: " << students[i].marks << endl;
	}
}
