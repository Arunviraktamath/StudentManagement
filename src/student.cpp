#include <iostream>
#include <vector>
#include "../include/student.h"

using namespace std;

vector<Student> students;

void addStudent()
{
    Student s;

    cout << "\nEnter Name : ";
    cin >> s.name;

    cout << "Enter USN : ";
    cin >> s.usn;

    cout << "Enter Age : ";
    cin >> s.age;

    cout << "Enter Marks : ";
    cin >> s.marks;

    students.push_back(s);

    cout << "\nStudent Added Successfully!\n";
}

void displayStudents()
{
    if (students.empty())
    {
        cout << "\nNo students found.\n";
        return;
    }

    cout << "\n------ Student List ------\n";

    for (Student s : students)
    {
        cout << "Name  : " << s.name << endl;
        cout << "USN   : " << s.usn << endl;
        cout << "Age   : " << s.age << endl;
        cout << "Marks : " << s.marks << endl;

        cout << "------------------------\n";
    }
}