#include <string>
using namespace std;

class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        bool isJewel[128] = {false};
        for (char c : jewels) {
            isJewel[static_cast<unsigned char>(c)] = true;
        }

        int count = 0;
        for (char c : stones) {
            if (isJewel[static_cast<unsigned char>(c)]) {
                ++count;
            }
        }
        return count;
    }
};
