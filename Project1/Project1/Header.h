#pragma once
#include "Header1.h"
Student createStudent()
{
	cin.ignore();
	Student std{};
	static uint id = 100;
	std.id = id++;
	const int N = 20;
	char n[N];
	cout << "Enter name: ";
	cin.getline(n, N);
	std.name = new char[strlen(n) + 1];
	strcpy_s(std.name, strlen(n) + 1, n);
	cout << "Enter average: ";
	cin >> std.average;
	cout << "BirthdayDate (year month day):";
	cin >> std.birthdayDate.year;
	cin >> std.birthdayDate.month;
	cin >> std.birthdayDate.day;
	return std;
}

void showStudent(const Student& std)
{
	cout << std.id << '\t'
		<< std.name << '\t'
		<< std.average << '\t'
		<< std.birthdayDate.day << '.' << std.birthdayDate.month << '.'
		<< std.birthdayDate.year << endl;
}

void clearNames(Student* students, uint size)
{
	for (int i = 0; i < size; i++)
	{
		delete[] students[i].name;
	}
}
void clear(Student* students, uint size)
{
	clearNames(students, size);
	delete[] students;
}
void addstudent(Student*& students, uint& size) {
	int i = 0;
	size++;
	Student* newStudent = new Student[size];
	while(i<size-1){
		newStudent[i] = students[i];
		i++;
	}
	newStudent[size - 1] = createStudent();
	delete[] students;
	students = newStudent;
}
void deletestudent(Student*& students, uint& size) {
	int i = 0;
	int id;
	int move = 0;
	int j = -1;
	cin >> id;
	while (i < size) {
		if (students[i].id == id) {
			j = i;
			break;
		}
		i++;
	}
	if (j == -1) {
		cout << "wrong id";
		return;
	}
	i = 0;
	Student* newStudent = new Student[size-1];
	while (i < size) {
		if (students[i].id != id) {
			newStudent[move] = students[i];
			move++;
		}
		i++;
	}
	delete[] students;
	size--;
	students = newStudent;
}