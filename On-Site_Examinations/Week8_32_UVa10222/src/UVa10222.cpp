#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    const string keyboard = "`1234567890-=  qwertyuiop[]\\  asdfghjkl;'  zxcvbnm,./";
    string line;

    while (getline(cin, line)) {
        for (char c : line) {
            if (c == ' ') {
                cout << ' ';
                continue;
            }
            char lower = static_cast<char>(tolower(static_cast<unsigned char>(c)));
            size_t pos = keyboard.find(lower);
            if (pos != string::npos && pos >= 2) {
                cout << keyboard[pos - 2];
            } else {
                cout << lower;
            }
        }
        cout << "\n";
    }
    return 0;
}
