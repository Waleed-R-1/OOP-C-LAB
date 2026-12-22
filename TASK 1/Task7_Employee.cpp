// Task 7: Employee details
#include <iostream>
#include <string>
using namespace std;

class Employee {
public:
    string name;
    float salary;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Employee e;
    e.name = "Ali";
    e.salary = 30000;

    e.display();
    return 0;
}
