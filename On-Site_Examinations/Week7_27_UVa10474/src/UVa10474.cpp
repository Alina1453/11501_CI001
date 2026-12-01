#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n, q;
    int caseNum = 1;
    while (cin >> n >> q && (n != 0 || q != 0)) {
        vector<int> marbles(n);
        for (int i = 0; i < n; ++i) {
            cin >> marbles[i];
        }

        sort(marbles.begin(), marbles.end());

        cout << "CASE# " << caseNum++ << ":\n";
        for (int i = 0; i < q; ++i) {
            int query;
            cin >> query;
            auto it = lower_bound(marbles.begin(), marbles.end(), query);
            if (it != marbles.end() && *it == query) {
                int pos = static_cast<int>(it - marbles.begin()) + 1;
                cout << query << " found at " << pos << "\n";
            } else {
                cout << query << " not found\n";
            }
        }
    }
    return 0;
}
