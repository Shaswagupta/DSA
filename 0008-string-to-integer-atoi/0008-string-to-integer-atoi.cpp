class Solution {
public:
    int myAtoi(string s) {
        long long ans = 0;
        int sign = 1;
        int i = 0;
        int n = s.size();
        while (i < n && s[i] == ' ') {
            i++;
        }
        if (i < n && (s[i] == '-' || s[i] == '+')) {
            if (s[i] == '-')
                sign = -1;
            i++;
        }
        for (int j = i; j < n; j++) {
            if (s[j] < '0' || s[j] > '9') {
                break;
            }
            ans = ans * 10 + s[j] - '0';

            if (ans * sign > INT_MAX) {
                return INT_MAX;
            } else if (ans * sign < INT_MIN) {
                return INT_MIN;
            }
        }
        return ans * sign;
    }
};