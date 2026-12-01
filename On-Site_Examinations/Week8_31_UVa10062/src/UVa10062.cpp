#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <utility>

using namespace std;

int main() {
    string line;
    bool firstCase = true;

    while (getline(cin, line)) {
        if (!firstCase) {
            cout << "\n";
        }
        firstCase = false;

        int freq[128] = {0};
        for (char c : line) {
            unsigned char uc = static_cast<unsigned char>(c);
            if (uc >= 32 && uc <= 127) {
                ++freq[uc];
            }
        }

        vector<pair<int, int>> items;
        for (int ascii = 32; ascii <= 127; ++ascii) {
            if (freq[ascii] > 0) {
                items.push_back({ascii, freq[ascii]});
            }
        }

        sort(items.begin(), items.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
            if (a.second != b.second) {
                return a.second < b.second;
            }
            return a.first > b.first;
        });

        for (const auto& item : items) {
            cout << item.first << " " << item.second << "\n";
        }
    }
    return 0;
}
