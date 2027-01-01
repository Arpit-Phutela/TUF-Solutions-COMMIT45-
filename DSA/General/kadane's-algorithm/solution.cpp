class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans = nums[0];
        int prev_max = nums[0];
        int n = nums.size();
        for(int i = 1; i< n; i++){
            int c1 = nums[i];
            int c2 = prev_max + nums[i];
            prev_max = max(c1,c2);
            ans = max(ans,prev_max);
        }
        return ans;    
    }
};