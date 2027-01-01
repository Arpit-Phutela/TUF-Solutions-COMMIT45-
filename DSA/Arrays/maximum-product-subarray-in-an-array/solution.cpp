class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ans = nums[0];
        int max_prev = nums[0];
        int min_prev = nums[0];
        int n = nums.size();
        for(int i = 1 ; i<n;i++){
            int c1 = nums[i];
            int c2= max_prev * nums[i];
            int c3 = min_prev * nums[i];
            max_prev = max(c1,max(c2,c3));
            min_prev = min(c1,min(c2,c3));
            ans = max(ans,max_prev);
        }
        return ans;
    }
};