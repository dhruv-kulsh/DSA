class Solution {
    int subarrayLessthanK(vector<int>& nums, int k) {
        int size = nums.size();
        int left = 0, right = 0, cnt = 0;
        map<int, int> mp;

        while (right < size) {
            mp[nums[right]]++;
            while (mp.size() > k) {
                mp[nums[left]]--;
                if (mp[nums[left]] == 0) {
                    mp.erase(nums[left]);
                }
                left++;
            }
            cnt = cnt + right - left + 1;
            right++;
        }
        return cnt;
    }

public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return subarrayLessthanK(nums, k) - subarrayLessthanK(nums, k - 1);
    }
};