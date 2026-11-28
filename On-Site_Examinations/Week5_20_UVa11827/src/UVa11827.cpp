#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int n;
    if (cin >> n) {
        string line;
        getline(cin, line); // Consume trailing newline after N
        while (n--) {
            while (getline(cin, line) && line.empty()) {}
            stringstream ss(line);
            vector<int> nums;
            int x;
            while (ss >> x) {
                nums.push_back(x);
            }

            int maxGcd = 0;
            for (size_t i = 0; i < nums.size(); ++i) {
                for (size_t j = i + 1; j < nums.size(); ++j) {
                    maxGcd = max(maxGcd, gcd(nums[i], nums[j]));
                }
            }
            cout << maxGcd << "\n";
        }
    }
    return 0;
}
