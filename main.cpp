#include "student.h"
#include <iostream>

using namespace std;

int main() {
    // Demo for Question 1: Testing Pointer Swap Function
    cout << "=== Question 1: Pointer Swap Demonstration ===" << endl;
    int num1 = 10, num2 = 20;
    cout << "Before Swap: num1 = " << num1 << ", num2 = " << num2 << endl;
    swapNumbers(&num1, &num2);
    cout << "After Swap : num1 = " << num1 << ", num2 = " << num2 << "\n" << endl;

    // Question 2: Student Management System Menu Loop
    int choice;
    do {
        cout << "\n=== STUDENT MANAGEMENT SYSTEM ===" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display All Students" << endl;
        cout << "3. Search Student by ID" << endl;
        cout << "4. Update Student Details" << endl;
        cout << "5. Delete Student" << endl;
        cout << "6. Exit Program" << endl;
        cout << "Enter your choice (1-6): ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                displayStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                updateStudent();
                break;
            case 5:
                deleteStudent();
                break;
            case 6:
                cout << "\nExiting System. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please enter a number between 1 and 6." << endl;
        }
    } while (choice != 6);

    return 0;
}