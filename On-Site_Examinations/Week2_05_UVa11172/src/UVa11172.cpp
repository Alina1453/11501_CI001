#include <iostream>

using namespace std;

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            long long a, b;
            cin >> a >> b;
            if (a < b) {
                cout << "<\n";
            } else if (a > b) {
                cout << ">\n";
            } else {
                cout << "=\n";
            }
        }
    }
    return 0;
}
