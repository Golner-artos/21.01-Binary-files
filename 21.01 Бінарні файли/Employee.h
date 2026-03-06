#pragma once
#include <string>

using namespace std;

struct Employee {
	string surname;
	int age;
	string position;

};

void addEmployee(Employee*& arr, int& size);
void showAll(Employee* arr, int size);
void deleteEmployee(Employee*& arr, int& size, int index);

void searchSurname(Employee*& arr, int size, string surname);
void searchAge(Employee*& arr, int size, int age);
void searchLetter(Employee* arr, int size, char letter);

void saveToFile(Employee* arr, int size, string filename);
void loadFromFile(Employee*& arr, int& size, string filename);


