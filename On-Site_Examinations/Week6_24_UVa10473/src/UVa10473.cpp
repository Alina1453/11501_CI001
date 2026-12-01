#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    string s;
    while (cin >> s && s[0] != '-') {
        if (s.size() >= 2 && s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) {
            long long val = stoll(s, nullptr, 16);
            cout << dec << val << "\n";
        } else {
            long long val = stoll(s, nullptr, 10);
            cout << "0x" << uppercase << hex << val << dec << "\n";
        }
    }
    return 0;
}
