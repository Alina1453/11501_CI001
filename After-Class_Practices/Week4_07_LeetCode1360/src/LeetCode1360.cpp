#include <string>
#include <cmath>
using namespace std;

class Solution {
private:
    bool isLeap(int year) {
        return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
    }

    int daysFrom1971(string date) {
        int year = stoi(date.substr(0, 4));
        int month = stoi(date.substr(5, 2));
        int day = stoi(date.substr(8, 2));

        int daysInMonth[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        int totalDays = 0;

        for (int y = 1971; y < year; ++y) {
            totalDays += isLeap(y) ? 366 : 365;
        }
        for (int m = 1; m < month; ++m) {
            totalDays += daysInMonth[m - 1];
            if (m == 2 && isLeap(year)) {
                totalDays += 1;
            }
        }
        return totalDays + day;
    }

public:
    int daysBetweenDates(string date1, string date2) {
        return abs(daysFrom1971(date1) - daysFrom1971(date2));
    }
};
