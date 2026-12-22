// Task 3: Area of a rectangle
#include <iostream>
using namespace std;

class Rectangle {
public:
    float length;
    float width;

    void displayArea() {
        cout << "Area: " << length * width << endl;
    }
};

int main() {
    Rectangle r;

    cout << "Enter length: ";
    cin >> r.length;
    cout << "Enter width: ";
    cin >> r.width;

    r.displayArea();
    return 0;
}
