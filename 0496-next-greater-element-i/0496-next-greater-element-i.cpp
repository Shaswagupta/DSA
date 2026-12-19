class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums2.size();
        vector<int> abs(n, -1);
        stack<int> st;
        vector<int> ans;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && st.top() <= nums2[i]) {
                st.pop();
            }
            if (st.empty()) {
                abs[i] = -1;

            } else {
                abs[i] = st.top();
            }
            st.push(nums2[i]);
        }
        for (int i = 0; i < nums1.size(); i++) {
            int x = find(nums2.begin(), nums2.end(), nums1[i]) - nums2.begin();

            ans.push_back(abs[x]);
        }
        return ans;
    }
};