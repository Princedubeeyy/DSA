#include <iostream>
using namespace std;

class Employee {
private:
    double salary;
    double bonus;
    
public:
    // Constructor to initialize salary and bonus
    Employee(double s, double b) {
        salary = s;
        bonus = b;
    }
    
    // Friend function declaration
    friend double calculateTotal(Employee emp);
    
    // Member function to display employee details
    void display() {
        cout << "Salary: Rs" << salary << endl;
        cout << "Bonus: Rs" << bonus << endl;
    }
};

// Friend function definition - can access private members
double calculateTotal(Employee emp) {
    // Directly accessing private members salary and bonus
    return emp.salary + emp.bonus;
}

int main() {
    // Create Employee objects
    Employee emp1(50000, 5000);
    Employee emp2(60000, 7500);
    
    // Display employee details
    cout << "Employee 1 Details:" << endl;
    emp1.display();
    cout << "Total Compensation: Rs" << calculateTotal(emp1) << endl << endl;
    
    cout << "Employee 2 Details:" << endl;
    emp2.display();
    cout << "Total Compensation: Rs" << calculateTotal(emp2) << endl;
    
    return 0;
}