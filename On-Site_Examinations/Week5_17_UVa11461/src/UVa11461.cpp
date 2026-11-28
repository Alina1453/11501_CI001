#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int a, b;
    while (cin >> a >> b && (a != 0 || b != 0)) {
        int upper = static_cast<int>(sqrt(b));
        int lower = static_cast<int>(sqrt(a - 1));
        cout << upper - lower << "\n";
    }
    return 0;
}
