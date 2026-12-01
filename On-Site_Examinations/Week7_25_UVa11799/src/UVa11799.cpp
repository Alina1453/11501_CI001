#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int t;
    if (cin >> t) {
        for (int tc = 1; tc <= t; ++tc) {
            int n;
            cin >> n;
            int maxSpeed = 0;
            for (int i = 0; i < n; ++i) {
                int speed;
                cin >> speed;
                maxSpeed = max(maxSpeed, speed);
            }
            cout << "Case " << tc << ": " << maxSpeed << "\n";
        }
    }
    return 0;
}
