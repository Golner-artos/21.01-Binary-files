#include <iostream>
#include "Employee.h"

using namespace std;

int main() {
	Employee* arr = nullptr;
	int size = 0;
	string filename;

	cout << "Enter filename to load: ";
	cin >> filename;

	loadFromFile(arr, size, filename);	

	int choice;

	do {
		cout << "1. Add Employee" << endl;
		cout << "2. Show All Employees" << endl;
		cout << "3. Delete Employee" << endl;
		cout << "4. Search by Surname" << endl;
		cout << "5. Search by Age" << endl;
		cout << "6. Search by First Letter of Surname" << endl;
		cout << "7. Save to File" << endl;
		cout << "0. Exit" << endl;

		cin >> choice;

		if (choice == 1) {
			addEmployee(arr, size);
		} else if (choice == 2) {
			showAll(arr, size);
		} else if (choice == 3) {
			int index;
			cout << "Enter index to delete: ";
			cin >> index;
			deleteEmployee(arr, size, index);
		} else if (choice == 4) {
			string surname;
			cout << "Enter surname to search: ";
			cin >> surname;
			searchSurname(arr, size, surname);
		} else if (choice == 5) {
			int age;
			cout << "Enter age to search: ";
			cin >> age;
			searchAge(arr, size, age);
		} else if (choice == 6) {
			char letter;
			cout << "Enter first letter of surname to search: ";
			cin >> letter;
			searchLetter(arr, size, letter);
		} else if (choice == 7) {
			string saveFilename;
			cout << "Enter filename to save: ";
			cin >> saveFilename;
			saveToFile(arr, size, saveFilename);
		}
	} while (choice != 0);

	saveToFile(arr, size, filename);

	delete[] arr;

	return 0;
}