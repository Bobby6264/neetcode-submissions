class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        /// need to be solve by quick sort
        sort(nums.begin(),nums.end());
        return nums;
    }
};