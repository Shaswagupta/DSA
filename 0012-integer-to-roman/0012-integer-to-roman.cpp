class Solution {
public:
    string intToRoman(int num) {
        string ans = "";
        int i = 0;
        vector<int> values = {1000, 900, 500, 400, 100, 90, 50,
                              40,   10,  9,   5,   4,   1};

        vector<string> symbols = {"M",  "CM", "D",  "CD", "C",  "XC", "L",
                                  "XL", "X",  "IX", "V",  "IV", "I"};
        while (num > 0 && i < values.size()) {
            if (num >= values[i]) {
                num = num - values[i];
                ans.append(symbols[i]);
            } else {
                i++;
            }
        }

        return ans;
    }
};