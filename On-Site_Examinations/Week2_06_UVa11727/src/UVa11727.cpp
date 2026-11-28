#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int t;
    if (cin >> t) {
        for (int caseNum = 1; caseNum <= t; ++caseNum) {
            int s[3];
            cin >> s[0] >> s[1] >> s[2];
            sort(s, s + 3);
            cout << "Case " << caseNum << ": " << s[1] << "\n";
        }
    }
    return 0;
}
