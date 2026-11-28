class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int maxsum = nums[0];
        int minsum = nums[0];
        int currentmax = 0;
        int currentmin = 0;
        int totalsum = 0;

        for(int num : nums){
            currentmax = max(currentmax, 0);
            currentmax += num;
            maxsum = max(maxsum, currentmax);

            currentmin = min(currentmin, 0);
            currentmin += num;
            minsum = min(minsum, currentmin);

            totalsum += num;
        }
        if(maxsum < 0){
            return maxsum;
        }

        int circularsum = totalsum - minsum;

        return max(maxsum, circularsum);
    }
};