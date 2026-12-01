class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum = nums[0];
        int currentsum = 0;

        for(int num : nums){
            currentsum = max(currentsum, 0);
            currentsum += num;
            maxsum = max(maxsum, currentsum);
        }
        return maxsum;
    }
};
