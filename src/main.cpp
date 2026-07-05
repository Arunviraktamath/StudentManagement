#include <iostream>
#include "../include/student.h"

using namespace std;

int main()
{
    int choice;

    while (true)
    {
        cout << "\n=============================\n";
        cout << " Student Management System\n";
        cout << "=============================\n";

        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Exit\n";

        cout << "\nEnter Choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addStudent();
            break;

        case 2:
            displayStudents();
            break;

        case 3:
            cout << "\nThank You!\n";
            return 0;

        default:
            cout << "\nInvalid Choice\n";
        }
    }
}