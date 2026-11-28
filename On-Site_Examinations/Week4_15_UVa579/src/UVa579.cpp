#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    int h, m;
    char colon;
    while (cin >> h >> colon >> m && (h != 0 || m != 0)) {
        double hourAngle = (h % 12) * 30.0 + m * 0.5;
        double minuteAngle = m * 6.0;
        double diff = abs(hourAngle - minuteAngle);
        if (diff > 180.0) {
            diff = 360.0 - diff;
        }
        cout << fixed << setprecision(3) << diff << "\n";
    }
    return 0;
}
