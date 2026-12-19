class Solution {
public:
    void solution(int open, int close, string current, int n,
                  vector<string> & ans) {
        if (current.size() == 2 * n) {
            ans.push_back(current);
            return;
        }
        if (open < n) {
            solution(open + 1, close, current + "(",n , ans);
        }
        if (close < open) {
            solution(open, close + 1, current + ")",n , ans);
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        solution(0, 0, "", n, ans);
        return ans;
    }
};