#include <iostream>
using namespace std;

struct Registration {
	int id;
	char name[100];
	char course[100];
	int credits;
};

int main()
{
	Registration rec[4];
	int total = 0;

	cout << "===== University Course Registration =====";

	for (int i = 0; i < size(rec); i++) {
		cout << "\n    Student " << (i + 1) << ": \n";
		cout << "\tID: ";
		cin >> rec[i].id;
		cin.ignore();

		cout << "\tName: ";
		cin.getline(rec[i].name, 100);

		cout << "\tCourse Code: ";
		cin.getline(rec[i].course, 100);

		cout << "\tCredits: ";
		cin >> rec[i].credits;

		total += rec[i].credits;
	}

	cout << "\n===== Course Registration Details =====";

	for (int i = 0; i < size(rec); i++) {
		cout << "\n    ID: #" << rec[i].id << ", ";
		cout << "\n    Name: " << rec[i].name << ", ";
		cout << "\n    Course Code: #" << rec[i].course << ", ";
		cout << "\n    Credits: " << rec[i].credits << endl;
	}

	cout << "\nTotal Credits Registered: " << total << endl;

}
