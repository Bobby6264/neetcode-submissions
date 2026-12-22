class Solution {
   public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int head = 0, tail = 0;
        int cnt = 0;
        while (head < n) {
            if (nums[head] != val) {
                nums[tail] = nums[head];
                head++;
                tail++;
                cnt++;
            } else {
                head++;
            }
        }
        return cnt;
    }
};