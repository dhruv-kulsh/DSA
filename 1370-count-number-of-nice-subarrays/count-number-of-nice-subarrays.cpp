class Solution {
    int generateSubarrays(vector<int> nums, int goal) {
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
    int numberOfSubarrays(vector<int>& nums, int k) 
    {
        vector<int>remainder;
        for(int i = 0; i < nums.size(); i++)
        {
            int rem = nums[i]%2;
            remainder.push_back(rem);
        }
        return generateSubarrays(remainder, k) - generateSubarrays(remainder, k-1);
    
    }
};