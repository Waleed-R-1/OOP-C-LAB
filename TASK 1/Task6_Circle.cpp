// Task 6: Area and circumference of a circle
#include <iostream>
using namespace std;

class Circle {
public:
    float radius;

    void area() {
        cout << "Area: " << 3.14159 * radius * radius << endl;
    }
    void circumference() {
        cout << "Circumference: " << 2 * 3.14159 * radius << endl;
    }
};

int main() {
    Circle c;

    cout << "Enter radius: ";
    cin >> c.radius;

    c.area();
    c.circumference();
    return 0;
}
