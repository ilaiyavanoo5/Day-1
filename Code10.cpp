
#include <iostream>
#include <string>
using namespace std;

class Employee {
public:
    string name;
    int salary;

    void display() {
        cout << "Hello" << endl;
    }
};

int main() {
    Employee e2;

    e2.name = "Bala";
    e2.salary = 40000;

    e2.display();

    cout << "Employee Name: " << e2.name << endl;
    cout << "Employee Salary: " << e2.salary << endl;

    return 0;
}
