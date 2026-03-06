#include "Employee.h"
#include <iostream>
#include <fstream>

using namespace std;

void addEmployee(Employee*& arr, int& size) {
	Employee* temp = new Employee[size + 1];

	for (int i = 0; i < size; i++) {
		temp[i] = arr[i];
	}
	cout << "Enter surname: ";
	cin >> temp[size].surname;

	cout << "Enter age: ";
	cin >> temp[size].age;

	cout << "Enter position: ";
		cin >> temp[size].position;

		delete[] arr;
		arr = temp;

		size++;
}
void showAll(Employee* arr, int size) {
	for (int i = 0; i < size; i++) {
		cout << "Surname: " << arr[i].surname << ", Age: " << arr[i].age << ", Position: " << arr[i].position << endl;
	}
}
void deleteEmployee(Employee*& arr, int& size, int index) {
	if (index < 0 || index >= size) {
		cout << "Invalid index!" << endl;
		return;
	}
	Employee* temp = new Employee[size - 1];
	for (int i = 0, j = 0; i < size; i++) {
		if (i != index) {
			temp[j++] = arr[i];
		}
	}
	delete[] arr;
	arr = temp;
	size--;
}

void searchSurname(Employee*& arr, int size, string surname) {
	for (int i = 0; i < size; i++) {
		if (arr[i].surname == surname) {
			cout << "Found: " << arr[i].surname << ", Age: " << arr[i].age << ", Position: " << arr[i].position << endl;
			return;
		}
	}
	cout << "Employee not found!" << endl;
}

void searchAge(Employee*& arr, int size, int age) {
	for (int i = 0; i < size; i++) {
		if (arr[i].age == age) {
			cout << "Found: " << arr[i].surname << ", Age: " << arr[i].age << ", Position: " << arr[i].position << endl;
			return;
		}
	}
	cout << "Employee not found!" << endl;
}

void searchLetter(Employee* arr, int size, char letter) {
	for (int i = 0; i < size; i++) {
		if (!arr[i].surname.empty() && arr[i].surname[0] == letter) {
			cout << "Found: " << arr[i].surname << ", Age: " << arr[i].age << ", Position: " << arr[i].position << endl;
		}
	}
}

void saveToFile(Employee* arr, int size, string filename) {
	ofstream file(filename);
	if (!file.is_open()) {
		cout << "Could not open file!" << endl;
		return;
	}
	for (int i = 0; i < size; i++) {
		file << arr[i].surname << " " << arr[i].age << " " << arr[i].position << endl;
	}
	file.close();
}

void loadFromFile(Employee*& arr, int& size, string filename)
{
	ifstream file(filename);
	if (!file) return;
	file >> size;
	arr = new Employee[size];
	for (int i = 0; i < size; i++)
		file >> arr[i].surname >> arr[i].age >> arr[i].position;

	file.close();
}