class Solution {
   public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int i = 0;
        int j = n - 1;
        int ans = (n - 1) * min(heights[0], heights[n - 1]);
        while (i < j) {
            int w = (j - i) * min(heights[i], heights[j]);
            ans = max(ans, w);
            if (heights[i] <= heights[j]) {
                i++;
            } else {
                j--;
            }
        }
        return ans;
    }
};
