#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    if (cin >> n) {
        while (n--) {
            int l;
            cin >> l;
            vector<int> train(l);
            for (int i = 0; i < l; ++i) {
                cin >> train[i];
            }

            int swaps = 0;
            for (int i = 0; i < l; ++i) {
                for (int j = i + 1; j < l; ++j) {
                    if (train[i] > train[j]) {
                        ++swaps;
                    }
                }
            }

            cout << "Optimal train swapping takes " << swaps << " swaps.\n";
        }
    }
    return 0;
}
