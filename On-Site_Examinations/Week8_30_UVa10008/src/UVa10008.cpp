#include <iostream>
#include <string>
#include <vector>
#include <cctype>
#include <algorithm>
#include <utility>

using namespace std;

int main() {
    int n;
    if (cin >> n) {
        string line;
        getline(cin, line); // Consume trailing newline after n

        int freq[26] = {0};
        for (int i = 0; i < n; ++i) {
            getline(cin, line);
            for (char c : line) {
                if (isalpha(static_cast<unsigned char>(c))) {
                    char upper = static_cast<char>(toupper(static_cast<unsigned char>(c)));
                    ++freq[upper - 'A'];
                }
            }
        }

        vector<pair<char, int>> letters;
        for (int i = 0; i < 26; ++i) {
            if (freq[i] > 0) {
                letters.push_back({static_cast<char>('A' + i), freq[i]});
            }
        }

        sort(letters.begin(), letters.end(), [](const pair<char, int>& a, const pair<char, int>& b) {
            if (a.second != b.second) {
                return a.second > b.second;
            }
            return a.first < b.first;
        });

        for (const auto& entry : letters) {
            cout << entry.first << " " << entry.second << "\n";
        }
    }
    return 0;
}
