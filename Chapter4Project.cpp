#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double weight, distance, cost;

    cout << "Enter package weight (kg, max 20): ";
    cin >> weight;
    cout << "Enter shipping distance (miles, 10–3000): ";
    cin >> distance;

    if (weight <= 0 || weight > 20 || distance < 10 || distance > 3000) {
        cout << "Invalid input. Weight must be ≤ 20 kg and distance between 10–3000 miles.\n";
        return 1;
    }

    int segments = ceil(distance / 500);
    if (weight <= 2)
        cost = segments * 1.10;
    else if (weight <= 6)
        cost = segments * 2.20;
    else if (weight <= 10)
        cost = segments * 3.70;
    else
        cost = segments * 4.80;

    cout << "Shipping cost: $" << cost << endl;
    return 0;
}
