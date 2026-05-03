#include <iostream>
using namespace std;
#include "Header.h"
#include "Header1.h"

int main()
{
	uint size;
	cout << "Enter size: ";
	cin >> size;

	Student* students = new Student[size];

	for (uint i = 0; i < size; i++)
	{
		students[i] = createStudent();
	}
	addstudent(students, size);
	for (uint i = 0; i < size; i++)
	{
		showStudent(students[i]);
	}
	deletestudent(students, size);
	for (uint i = 0; i < size; i++)
	{
		showStudent(students[i]);
	};
	clear(students, size);
	return 0;
}