class Solution {
public:
    int reverseBits(int n) {
       string i = bitset<32>(n).to_string();
        reverse(i.begin(), i.end());
        int j = 31 ;
        int x = 0;
        int ans = 0;
        while (j >= 0) {
            ans = ans + ((i[x] - '0') << j);
            j--;
            x++;
        }
        return ans;
    }
};