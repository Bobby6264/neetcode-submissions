class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        set<pair<int, int>> pq;
        vector<int> ans;

        for (int num : nums) {
            mp[num]++;
        }

        for (auto [num, freq] : mp) {
            pq.insert({freq, num});
        }

        while (k--) {
            auto p = *pq.rbegin();
            ans.push_back(p.second);
            pq.erase(prev(pq.end()));
        }

        return ans;
    }
};