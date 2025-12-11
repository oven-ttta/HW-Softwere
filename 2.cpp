#include <iostream>
using namespace std;

bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int countDays(int year, int start_day, int start_month, int end_day, int end_month) {
    int daysInMonth[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    if (isLeapYear(year)) daysInMonth[2] = 29;

    int count = 0;

    int day = start_day;
    int month = start_month;

    while (day != end_day || month != end_month) {
        day++;
        if (day > daysInMonth[month]) {
            day = 1;
            month++;
        }
        count++;
    }

    return count;
}

int main() {
    int year, d1, m1, d2, m2;
    cin >> year >> d1 >> m1 >> d2 >> m2;
    cout << countDays(year, d1, m1, d2, m2) << endl;
    return 0;
}
