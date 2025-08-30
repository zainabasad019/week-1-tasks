#include <iostream>
#include <string>
using namespace std;
// Define a structure
struct Student {
    int rollNo;
    string name;
    int marks[5];
    int total;
    float average;
    char grade;
};
// Function to find grade
char getGrade(float avg) {
    if (avg >= 85) return 'A';
    else if (avg >= 70) return 'B';
    else if (avg >= 60) return 'C';
    else if (avg >= 50) return 'D';
    else return 'F';
}
int main() {
    Student students[100];   // array for many students
    int count = 0;           // how many students we have
    int choice;
 // Input at least 5 students first
    cout << "Enter 5 students:\n";
    for (int i = 0; i < 5; i++) {
        cout << "\nEnter Roll No: ";
        cin >> students[count].rollNo;
        cout << "Enter Name: ";
        cin >> students[count].name;

        students[count].total = 0;
        for (int i = 0; i < 5; i++) {
    cout << "Marks of subject " << i+1 << ": ";
    cin >> students[count].marks[i];
    students[count].total += students[count].marks[i];
        }
        students[count].average = students[count].total / 5.0;
        students[count].grade = getGrade(students[count].average);
        count++;
    }
    //  Menu
    do {
        cout << "\nMenu:\n";
        cout << "1. Add Student\n";
        cout << "2. View All Students\n";
        cout << "3. Search Student by Roll No\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            // Add new student
            cout << "\nEnter Roll No: ";
            cin >> students[count].rollNo;
            cout << "Enter Name: ";
            cin >> students[count].name;

            students[count].total = 0;
            for (int i = 0; i < 5; i++) {
                cout << "Marks of subject " << i+1 << ": ";
                cin >> students[count].marks[i];
                students[count].total += students[count].marks[i];
            }

      students[count].average = students[count].total / 5.0;
      students[count].grade = getGrade(students[count].average);

     count++;
        }
     else if (choice == 2) {
     // View all students
     for (int i = 0; i < count; i++) {
     cout << "\nRoll No: " << students[i].rollNo;
     cout << "\nName: " << students[i].name;
     cout << "\nTotal: " << students[i].total;
     cout << "\nAverage: " << students[i].average;
      cout << "\nGrade: " << students[i].grade << "\n";
     } }
     else if (choice == 3) {
      // Search student
      int roll;
      cout << "Enter Roll No: ";
      cin >> roll;
      bool found = false;
     for (int i = 0; i < count; i++) {
     if (students[i].rollNo == roll) {
     cout << "\nRoll No: " << students[i].rollNo;
     cout << "\nName: " << students[i].name;
     cout << "\nTotal: " << students[i].total;
     cout << "\nAverage: " << students[i].average;
     cout << "\nGrade: " << students[i].grade << "\n";
      found = true;
    }  }
      if (!found) cout << "Student not found!\n";
    }
    } while (choice != 4);

    return 0;}

