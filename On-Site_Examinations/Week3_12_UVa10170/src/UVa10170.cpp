#include <iostream>

using namespace std;

int main() {
    long long s, d;
    while (cin >> s >> d) {
        long long days = 0;
        while (days + s < d) {
            days += s;
            s++;
        }
        cout << s << "\n";
    }
    return 0;
}
