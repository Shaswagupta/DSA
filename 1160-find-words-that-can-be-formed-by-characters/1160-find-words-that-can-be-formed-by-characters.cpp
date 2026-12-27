class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        map<char, int> frq1;
        int count = 0;
        for (char ch : chars) {
            frq1[ch]++;
        }
        for (auto word : words) {
            int ct = 0;
            map<char, int> frq2;
            bool valid = true;

            for (char ch : word) {
                frq2[ch]++;
                ct++;
                if (frq2[ch] > frq1[ch]) {
                    ct = 0;
                    break;
                }
            }
            count += ct;
        }
        return count;
    }
};