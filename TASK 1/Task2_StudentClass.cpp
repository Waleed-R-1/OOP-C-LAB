// Task 2: Student class and object
#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int rollNo;
    int age;
};

int main() {
    Student s;
    s.name = "Ali";
    s.rollNo = 3;
    s.age = 20;

    cout << "Name: " << s.name << endl;
    cout << "Roll No: " << s.rollNo << endl;
    cout << "Age: " << s.age << endl;
    return 0;
}
