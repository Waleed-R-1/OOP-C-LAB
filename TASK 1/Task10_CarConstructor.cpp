// Task 10: Two Car objects using a constructor
#include <iostream>
#include <string>
using namespace std;

class Car {
public:
    string brand;
    string model;

    Car(string b, string m) {
        brand = b;
        model = m;
    }

    void display() {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
    }
};

int main() {
    Car car1("Toyota", "Cross");
    Car car2("Honda", "Yaris");

    car1.display();
    cout << endl;
    car2.display();
    return 0;
}
