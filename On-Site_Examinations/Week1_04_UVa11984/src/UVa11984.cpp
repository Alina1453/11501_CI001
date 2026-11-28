#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int t;
    if (cin >> t) {
        for (int caseNum = 1; caseNum <= t; ++caseNum) {
            double c, d;
            cin >> c >> d;
            double ans = c + (5.0 / 9.0) * d;
            cout << "Case " << caseNum << ": " << fixed << setprecision(2) << ans << "\n";
        }
    }
    return 0;
}
