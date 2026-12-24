class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int sum = 0;
        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }
        int avg = sum;
        for (int j = k; j < nums.size(); j++) {
            sum = sum - nums[j - k] + nums[j];
            avg = max(avg, sum);
        }

        return (double)avg / k;
    }
};