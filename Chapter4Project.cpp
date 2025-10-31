#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int choice;
    double area = 0.0;

    cout << "Geometry Calculator\n";
    cout << "1. Area of Circle\n";
    cout << "2. Area of Rectangle\n";
    cout << "3. Area of Triangle\n";
    cout << "Enter your choice (1–3): ";
    cin >> choice;

    if (choice == 1) {
        double radius;
        cout << "Enter radius: ";
        cin >> radius;
        if (radius < 0) {
            cout << "Invalid radius. Must be non-negative.\n";
            return 1;
        }
        area = 3.14159 * radius * radius;
        cout << "Area of Circle: " << area << endl;
    }
    else if (choice == 2) {
        double length, width;
        cout << "Enter length and width: ";
        cin >> length >> width;
        if (length < 0 || width < 0) {
            cout << "Invalid dimensions. Must be non-negative.\n";
            return 1;
        }
        area = length * width;
        cout << "Area of Rectangle: " << area << endl;
    }
    else if (choice == 3) {
        double base, height;
        cout << "Enter base and height: ";
        cin >> base >> height;
        if (base < 0 || height < 0) {
            cout << "Invalid dimensions. Must be non-negative.\n";
            return 1;
        }
        area = 0.5 * base * height;
        cout << "Area of Triangle: " << area << endl;
    }
    else {
        cout << "Invalid menu selection.\n";
        return 1;
    }

    return 0;
}
