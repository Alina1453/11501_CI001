#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    long long n;
    while (cin >> n && n != 0) {
        string binary;
        int parity = 0;
        long long temp = n;
        while (temp > 0) {
            int bit = temp % 2;
            if (bit == 1) {
                ++parity;
            }
            binary.push_back(static_cast<char>(bit + '0'));
            temp /= 2;
        }
        reverse(binary.begin(), binary.end());
        cout << "The parity of " << binary << " is " << parity << " (mod 2).\n";
    }
    return 0;
}
