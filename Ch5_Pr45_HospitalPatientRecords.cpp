#include <iostream>
using namespace std;

struct Patient {
	int id;
	char name[100];
	float temp;
};

int main()
{
	Patient p[5];

	cout << "-----Hospital Records-----";

	for (int i = 0; i < size(p); i++) {
		cout << "\nEnter patient id: ";
		cin >> p[i].id;
		cin.ignore();

		cout << "Enter patient name: ";
		cin.getline(p[i].name, 100);

		cout << "Enter patient temperature: ";
		cin >> p[i].temp;
	}

	cout << "\n-----Patient Metrics-----";
	for (int i = 0; i < size(p); i++) {
		cout << "\nID: #" << p[i].id
			 << "\nName: " << p[i].name
			 << "\nTemperature: " << p[i].temp << "F\n";
	}









}
