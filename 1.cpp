#include <iostream>
using namespace std;

bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

void getTomorrow(int day, int month, int year) {
    int daysInMonth[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};

    if (isLeapYear(year)) {
        daysInMonth[2] = 29;
    }

    day++;

    if (day > daysInMonth[month]) {
        day = 1;
        month++;
        if (month > 12) {
            month = 1;
            year++;
        }
    }

    cout << day << endl << month << endl << year << endl;
}

int main() {
    int day, month, year;
    cin >> day >> month >> year;

    getTomorrow(day, month, year);

    return 0;
}
