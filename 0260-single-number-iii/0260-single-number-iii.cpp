class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        long long  xore = 0;
        int b1 = 0, b2 = 0;
        for (int i = 0; i < nums.size(); i++) {
            xore = xore ^ nums[i];
        }
        long long  rightmost = (xore & (xore - 1)) ^ xore;
        for (int i = 0; i < nums.size(); i++) {
            if (rightmost & nums[i]) {
                b1 = b1 ^ nums[i];
            } else
                b2 = b2 ^ nums[i];
        }
        return {b1, b2};
    }
};