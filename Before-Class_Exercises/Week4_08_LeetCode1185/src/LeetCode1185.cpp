#include <string>
#include <vector>
using namespace std;

class Solution {
private:
    bool isLeap(int year) {
        return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
    }

public:
    string dayOfTheWeek(int day, int month, int year) {
        string week[7] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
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
        totalDays += day;

        // 1971-01-01 was Friday (index 5); (1 + 4) % 7 == 5
        return week[(totalDays + 4) % 7];
    }
};
