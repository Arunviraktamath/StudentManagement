#ifndef STUDENT_H
#define STUDENT_H

#include <string>

struct Student
{
    std::string name;
    std::string usn;
    int age;
    float marks;
};

void addStudent();
void displayStudents();

#endif