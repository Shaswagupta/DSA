class Solution {
public:
    vector<int> sumZero(int n) {
        int i = 1;
        vector<int> ans;
        if (n % 2 != 0) {
            ans.push_back(0);
        }
        while (i <= n / 2) {
            ans.push_back(i);
            ans.push_back(-i);
            i++;
        }
        return ans;
    }
};