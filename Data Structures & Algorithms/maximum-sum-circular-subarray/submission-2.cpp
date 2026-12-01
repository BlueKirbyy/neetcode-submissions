class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int maxsum = nums[0];
        int minsum = nums[0];
        int currentsum = 0;
        int currentmin = 0;
        int total = 0;

        for(int num : nums){
            currentsum = max(currentsum, 0);
            currentsum += num;
            maxsum = max(maxsum, currentsum);

            currentmin = min(currentmin, 0);
            currentmin += num;
            minsum = min(minsum, currentmin);

            total += num;
        }
        if(maxsum < 0){
            return maxsum;
        }
        int circlesum = total - minsum;
        return max(maxsum, circlesum);
    }
};