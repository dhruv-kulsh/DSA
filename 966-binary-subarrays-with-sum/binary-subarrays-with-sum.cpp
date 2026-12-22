class Solution {

    int generateSubarrays(vector<int>& nums, int goal) {
         if (goal < 0)
            return 0;
        int sum = 0, left = 0, right = 0, cnt = 0;
        int size = nums.size();

        while (right < size) {
            sum += nums[right];
            while (sum > goal) {
                sum -= nums[left];
                left++;
            }
            cnt = cnt + right - left + 1;
            right++;
        }
        return cnt;
    }

public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
       
        return generateSubarrays(nums, goal) - generateSubarrays(nums, goal-1);
    }
};