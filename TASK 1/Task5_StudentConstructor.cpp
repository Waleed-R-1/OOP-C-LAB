// Task 5: Student with a parameterized constructor
#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int rollNo;
    int age;

    Student(string n, int r, int a) {
        name = n;
        rollNo = r;
        age = a;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    Student s("Ali Ahmed", 327, 19);
    s.display();
    return 0;
}
