class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        long long low = 0;
        long long mid = 0;
        long long high = nums.size()-1;
        while(mid <= high){
            if(nums[mid] ==  0){
                int temp;
                temp = nums[low];
                nums[low] = nums[mid];
                nums[mid] = temp;
                mid++;
                low++;
            }
            else if(nums[mid] == 1){
                mid++;
            }
            else if(nums[mid] == 2){
                int temp;
                temp = nums[high];
                nums[high] = nums[mid];
                nums[mid] = temp;
                high--;
            }
        }
        
    }
};