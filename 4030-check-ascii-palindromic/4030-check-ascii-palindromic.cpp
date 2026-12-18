class Solution {
public:
    bool isPalindromic(string s) {
        string ans = "";
        for (int i = 0; i < s.size(); i++) {
            ans += bitset<8>(s[i]).to_string();
        }
        string rev = ans;
        reverse(rev.begin(), rev.end());

        return ans == rev;
    }
};