#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            int n;
            cin >> n;
            int minPos = 100;
            int maxPos = -1;
            for (int i = 0; i < n; ++i) {
                int pos;
                cin >> pos;
                minPos = min(minPos, pos);
                maxPos = max(maxPos, pos);
            }
            cout << 2 * (maxPos - minPos) << "\n";
        }
    }
    return 0;
}
