class Solution {
   public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n = nums.size();

        map<int, int> mp;
        for (int i = 0; i <= min(n-1, k); i++) {
            if (mp[nums[i]] > 0) {
                return true;
            } else {
                mp[nums[i]]++;
            }
        }
        int head = min(n - 1, k);
        int tail = 0;
        while (head + 1 < n) {
            mp[nums[tail]]--;
            tail++;
            head++;
            if (mp[nums[head]] > 0) {
                return true;
            }
            mp[nums[head]]++;
        }
        return false;
    }
};