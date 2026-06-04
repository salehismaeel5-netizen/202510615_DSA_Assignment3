#include "student.h"
#include <iostream>

using namespace std;

// Array to store students and a counter
Student students[MAX_STUDENTS];
int studentCount = 0;

// Question 1: Function implementation to swap two numbers using pointers
void swapNumbers(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to add a new student
void addStudent() {
    if (studentCount >= MAX_STUDENTS) {
        cout << "System is full! Cannot add more students." << endl;
        return;
    }

    Student s;
    cout << "\nEnter Student ID: ";
    cin >> s.id;
    
    // Check if ID already exists
    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == s.id) {
            cout << "Error: A student with this ID already exists!" << endl;
            return;
        }
    }

    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, s.name);
    cout << "Enter Age: ";
    cin >> s.age;
    cout << "Enter Course: ";
    cin.ignore();
    getline(cin, s.course);

    students[studentCount] = s;
    studentCount++;
    cout << "Student added successfully!" << endl;
}

// Function to display all students
void displayStudents() {
    if (studentCount == 0) {
        cout << "\nNo students registered yet." << endl;
        return;
    }

    cout << "\n--- Registered Students List ---" << endl;
    for (int i = 0; i < studentCount; i++) {
        cout << "ID: " << students[i].id 
             << " | Name: " << students[i].name 
             << " | Age: " << students[i].age 
             << " | Course: " << students[i].course << endl;
    }
    cout << "--------------------------------" << endl;
}

// Function to search for a student by ID
void searchStudent() {
    if (studentCount == 0) {
        cout << "\nNo students registered yet." << endl;
        return;
    }

    int searchId;
    cout << "\nEnter Student ID to search: ";
    cin >> searchId;

    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == searchId) {
            cout << "\nStudent Found:" << endl;
            cout << "ID: " << students[i].id << endl;
            cout << "Name: " << students[i].name << endl;
            cout << "Age: " << students[i].age << endl;
            cout << "Course: " << students[i].course << endl;
            return;
        }
    }
    cout << "Student with ID " << searchId << " not found." << endl;
}

// Function to update student details
void updateStudent() {
    if (studentCount == 0) {
        cout << "\nNo students registered yet." << endl;
        return;
    }

    int updateId;
    cout << "\nEnter Student ID to update: ";
    cin >> updateId;

    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == updateId) {
            cout << "\nCurrent Details - Name: " << students[i].name << ", Course: " << students[i].course << endl;
            cout << "Enter New Name: ";
            cin.ignore();
            getline(cin, students[i].name);
            cout << "Enter New Age: ";
            cin >> students[i].age;
            cout << "Enter New Course: ";
            cin.ignore();
            getline(cin, students[i].course);
            cout << "Student information updated successfully!" << endl;
            return;
        }
    }
    cout << "Student with ID " << updateId << " not found." << endl;
}

// Function to delete a student
void deleteStudent() {
    if (studentCount == 0) {
        cout << "\nNo students registered yet." << endl;
        return;
    }

    int deleteId;
    cout << "\nEnter Student ID to delete: ";
    cin >> deleteId;

    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == deleteId) {
            // Shift elements to delete the record
            for (int j = i; j < studentCount - 1; j++) {
                students[j] = students[j + 1];
            }
            studentCount--;
            cout << "Student deleted successfully!" << endl;
            return;
        }
    }
    cout << "Student with ID " << deleteId << " not found." << endl;
}