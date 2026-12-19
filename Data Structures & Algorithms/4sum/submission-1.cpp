class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        // base case 
        if(n<4){
            return ans;
        }
        for(int a = 0; a < n-3; a++){  // first index
            if(a>0 && a <n-3 && nums[a] == nums[a-1]){
                continue;  // removing the duplicacy
            }
            for(int b = a+1; b < n-2; b++){
                if(b>a+1 && b < n-2 && nums[b]==nums[b-1]){
                    continue;
                }
                int c = b+1; int d = n-1;
                while(c<d){
                    if((long long)nums[a]+nums[b]+nums[c]+nums[d] == (long long)target){
                        ans.push_back({nums[a],nums[b],nums[c],nums[d]});
                        c++;d--;
                        while(c<d && nums[c]==nums[c-1]) c++;
                        while(d>c && nums[d] == nums[d+1]) d--;
                    }
                    else if((long long)nums[a]+nums[b]+nums[c]+nums[d] < (long long)target){
                        c++;
                    }else{
                        d--;
                    }
                }
            }
        }
        return ans;
    }
};