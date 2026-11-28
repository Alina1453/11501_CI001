#include <iostream>

using namespace std;

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            int n;
            cin >> n;
            int count[10] = {0};
            for (int i = 1; i <= n; ++i) {
                int temp = i;
                while (temp > 0) {
                    count[temp % 10]++;
                    temp /= 10;
                }
            }
            for (int d = 0; d < 10; ++d) {
                cout << count[d] << (d == 9 ? "" : " ");
            }
            cout << "\n";
        }
    }
    return 0;
}
