#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int id;
    string name;
    string department;
    float salary;

public:
    void addEmployee() {
        cout << "\nEnter Employee ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Employee Name: ";
        getline(cin, name);

        cout << "Enter Department: ";
        getline(cin, department);

        cout << "Enter Salary: ";
        cin >> salary;

        cout << "\nEmployee Added Successfully!\n";
    }

    void displayEmployee() {
        cout << "\n------ Employee Details ------\n";
        cout << "Employee ID : " << id << endl;
        cout << "Name        : " << name << endl;
        cout << "Department  : " << department << endl;
        cout << "Salary      : ₹" << salary << endl;
    }

    void updateSalary() {
        float newSalary;
        cout << "\nEnter New Salary: ";
        cin >> newSalary;
        salary = newSalary;
        cout << "Salary Updated Successfully!\n";
    }
};

int main() {
    Employee emp;
    int choice;

    do {
        cout << "\n===== EMPLOYEE MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Employee\n";
        cout << "2. Display Employee\n";
        cout << "3. Update Salary\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                emp.addEmployee();
                break;
            case 2:
                emp.displayEmployee();
                break;
            case 3:
                emp.updateSalary();
                break;
            case 4:
                cout << "Thank You!\n";
                break;
            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}
