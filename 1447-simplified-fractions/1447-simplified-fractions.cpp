class Solution {
public:
    vector<string> simplifiedFractions(int n) {
        vector<string> ans;
        int i = 1;
        while (i < n) {
            for (int j = 2; j <= n; j++) {
                int x = i / j;
                if (i < j && gcd(i, j) == 1) {
                    ans.push_back(to_string(i) + "/" + to_string(j));
                }
            }
            i++;
        }
        return ans;
    }
};