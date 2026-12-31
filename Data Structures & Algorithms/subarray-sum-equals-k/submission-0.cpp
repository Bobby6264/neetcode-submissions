class Solution {
   public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int pref = 0;
        map<int, int> mp;
        int ans = 0;
        mp[0] = 1;
        for (int i = 0; i < n; i++) {
            int num = nums[i];
            pref += num;
            int req = pref - k;
            ans += mp[req];
            mp[pref]++;
        }
        return ans;
    }
};