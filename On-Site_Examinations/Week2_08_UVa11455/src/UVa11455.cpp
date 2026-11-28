#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            long long s[4];
            cin >> s[0] >> s[1] >> s[2] >> s[3];
            sort(s, s + 4);
            if (s[0] == s[3]) {
                cout << "square\n";
            } else if (s[0] == s[1] && s[2] == s[3]) {
                cout << "rectangle\n";
            } else if (s[0] + s[1] + s[2] > s[3]) {
                cout << "quadrangle\n";
            } else {
                cout << "banana\n";
            }
        }
    }
    return 0;
}
