class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.length() == 0) return  0;
        int maxi = INT_MIN;

        map<char, int> mp;

        int left = 0, right = 0;
        while (right < s.length()) {
            mp[s[right]]++;

            while (mp[s[right]] > 1) {
                mp[s[left]]--;
                left++;
            }
            maxi = max(right - left + 1, maxi);
            right++;
        }
        return maxi;
    }
};