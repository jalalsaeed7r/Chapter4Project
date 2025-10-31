#include <iostream>
using namespace std;

bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main() {
    int month, year;

    cout << "Enter month (1–12): ";
    cin >> month;

    if (month < 1 || month > 12) {
        cout << "Invalid month. Please enter a value between 1 and 12.\n";
        return 1;
    }

    cout << "Enter year: ";
    cin >> year;

    int days;
    switch (month) {
    case 2:
        days = isLeapYear(year) ? 29 : 28;
        break;
    case 4: case 6: case 9: case 11:
        days = 30;
        break;
    default:
        days = 31;
    }

    cout << "Month " << month << " in year " << year << " has " << days << " days.\n";
    return 0;
}
