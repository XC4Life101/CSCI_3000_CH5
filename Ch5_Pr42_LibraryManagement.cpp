#include <iostream>
using namespace std;

struct book {
	int id;
	char title[100];
	float price;
};

int main()
{
	book example;
	example.id = 1001;

	cout << "Enter title of book: ";
	cin.getline(example.title, 100);

	cout << "Enter price: ";
	cin >> example.price;

	cout << "\nBook id: #" << example.id
		<< "\nBook title: \"" << example.title << "\""
		<< "\nBook price: $" << example.price  << endl;
}