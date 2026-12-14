class Solution {
public:
    int singleNumber(vector<int>& nums) {
        map <int , int > a;
        for (int i = 0 ; i < nums.size() ; i++ ){
            a[nums[i]]++ ;
        }
        for (auto it : a ){
            if( it.second == 1 ) return it.first;
        }
    return 0 ;}
};