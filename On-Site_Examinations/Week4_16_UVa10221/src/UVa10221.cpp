#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    double s, a;
    string unit;
    const double PI = acos(-1.0);
    const double R = 6440.0;

    while (cin >> s >> a >> unit) {
        if (unit == "min") {
            a /= 60.0;
        }
        while (a > 360.0) {
            a -= 360.0;
        }
        if (a > 180.0) {
            a = 360.0 - a;
        }

        double r = R + s;
        double rad = a * PI / 180.0;
        double arc = r * rad;
        double chord = 2.0 * r * sin(rad / 2.0);

        cout << fixed << setprecision(6) << arc << " " << chord << "\n";
    }
    return 0;
}
