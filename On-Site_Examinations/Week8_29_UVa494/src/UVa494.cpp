#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string line;
    while (getline(cin, line)) {
        int wordCount = 0;
        bool inWord = false;

        for (char c : line) {
            if (isalpha(static_cast<unsigned char>(c))) {
                if (!inWord) {
                    ++wordCount;
                    inWord = true;
                }
            } else {
                inWord = false;
            }
        }

        cout << wordCount << "\n";
    }
    return 0;
}
