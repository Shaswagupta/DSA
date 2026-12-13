class Solution {
public:
    int maxVowels(string s, int k) {
        int maxi = 0;
        int count = 0;
        string vowels = "aeiou";

        for (int i = 0; i < s.size(); i++) {
            if (vowels.find(s[i]) != -1) {
                count++;
            }
            if (i >= k && vowels.find(s[i - k]) != -1) {
                count--;
            }
            maxi = max(maxi, count);
        }
        return maxi;
    }
};