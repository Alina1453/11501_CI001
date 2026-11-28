#include <iostream>

using namespace std;

int main() {
    int n;
    while (cin >> n) {
        while (n--) {
            int f;
            cin >> f;
            long long total = 0;
            for (int i = 0; i < f; ++i) {
                long long area, animals, eco;
                cin >> area >> animals >> eco;
                total += area * eco;
            }
            cout << total << "\n";
        }
    }
    return 0;
}
