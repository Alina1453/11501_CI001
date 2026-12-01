#include <iostream>

using namespace std;

int countOnes(int x) {
    int count = 0;
    while (x > 0) {
        if (x % 2 == 1) {
            ++count;
        }
        x /= 2;
    }
    return count;
}

int main() {
    int n;
    if (cin >> n) {
        while (n--) {
            int m;
            cin >> m;

            int b1 = countOnes(m);

            int hexVal = 0;
            int base = 1;
            int temp = m;
            while (temp > 0) {
                hexVal += (temp % 10) * base;
                base *= 16;
                temp /= 10;
            }
            int b2 = countOnes(hexVal);

            cout << b1 << " " << b2 << "\n";
        }
    }
    return 0;
}
