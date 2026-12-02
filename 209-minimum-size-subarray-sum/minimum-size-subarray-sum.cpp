
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int n = nums.size();

        int left = 0;
        int sum = 0;

        int minLen = INT_MAX;

        for(int right = 0; right < n; right++)
        {
            sum += nums[right];

            while(sum >= target)
            {
                int len = right - left + 1;

                minLen = min(minLen, len);

                sum -= nums[left];

                left++;
            }
        }

        if(minLen == INT_MAX)
            return 0;

        return minLen;
    }
};
