#include <iostream>
using namespace std;

struct Account {
	int id;
	char name[100];
	float balance;
};

int main()
{
	Account ex;
	ex.id = 1001;

	cout << "----------Banking System----------\n";

	cout << "Enter account holder name: ";
	cin.getline(ex.name, 100);

	cout << "Enter balance: ";
	cin >> ex.balance;

	cout << "\n----------Metrics----------\n"
		<< "Account Number: #" << ex.id
		<< "\nAccount Holder: \"" << ex.name << "\""
		<< "\nAccount Balance: $" << ex.balance << endl;

}
