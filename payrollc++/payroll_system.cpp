#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

class Employee {
private:
    int id;
    string name;
    float hours_worked;
    float hourly_rate;
    float gross_pay;
    float deductions;
    float net_pay;

public:
    void input() {
        cout << "Enter Employee ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Employee Name: ";
        getline(cin, name);
        cout << "Enter Hours Worked: ";
        cin >> hours_worked;
        cout << "Enter Hourly Rate: ";
        cin >> hourly_rate;

        gross_pay = hours_worked * hourly_rate;
        deductions = gross_pay * 0.10f;
        net_pay = gross_pay - deductions;
    }

    void display() const {
        cout << left << setw(10) << id
             << setw(20) << name
             << setw(15) << fixed << setprecision(2) << hours_worked
             << setw(15) << hourly_rate
             << setw(15) << gross_pay
             << setw(15) << deductions
             << setw(15) << net_pay << endl;
    }

    int getId() const {
        return id;
    }
};

vector<Employee> employees;

void addEmployee() {
    Employee emp;
    emp.input();
    employees.push_back(emp);
    cout << "Employee added successfully!" << endl;
}

void viewEmployees() {
    if (employees.empty()) {
        cout << "No employee records found." << endl;
        return;
    }
    cout << left << setw(10) << "ID"
         << setw(20) << "Name"
         << setw(15) << "Hours Worked"
         << setw(15) << "Hourly Rate"
         << setw(15) << "Gross Pay"
         << setw(15) << "Deductions"
         << setw(15) << "Net Pay" << endl;
    cout << "----------------------------------------------------------------------------------------" << endl;

    for (const Employee& emp : employees) {
        emp.display();
    }
}

void searchEmployeeById() {
    cout << "Enter Employee ID to search: ";
    int search_id;
    cin >> search_id;
    bool found = false;
    for (const Employee& emp : employees) {
        if (emp.getId() == search_id) {
            cout << "\nEmployee Record Found:\n";
            emp.display();
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Employee with ID " << search_id << " not found." << endl;
    }
}

void menu() {
    while (true) {
        cout << "\nPayroll Management System\n";
        cout << "1. Add Employee\n";
        cout << "2. View Employees\n";
        cout << "3. Search Employee by ID\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        int choice;
        cin >> choice;

        switch (choice) {
            case 1: addEmployee(); break;
            case 2: viewEmployees(); break;
            case 3: searchEmployeeById(); break;
            case 4: cout << "Exiting..." << endl; return;
            default: cout << "Invalid choice, please try again.\n";
        }
    }
}

int main() {
    menu();
    return 0;
}
