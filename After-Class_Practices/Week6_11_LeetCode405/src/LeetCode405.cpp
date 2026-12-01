#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    string toHex(int num) {
        if (num == 0) {
            return "0";
        }
        const string hexChars = "0123456789abcdef";
        unsigned int n = static_cast<unsigned int>(num);
        string result;

        while (n > 0) {
            result.push_back(hexChars[n & 0xf]);
            n >>= 4;
        }

        reverse(result.begin(), result.end());
        return result;
    }
};
