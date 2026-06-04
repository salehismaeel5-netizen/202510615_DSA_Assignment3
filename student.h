#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

// Student Structure Definition
struct Student {
    int id;
    string name;
    int age;
    string course;
};

// Global array capacity variables
const int MAX_STUDENTS = 100;

// Function Declarations
void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();

// Question 1 Function Declaration (Pointer Swap)
void swapNumbers(int* a, int* b);

#endif