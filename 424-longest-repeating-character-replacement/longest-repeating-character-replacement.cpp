class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0, right = 0;
        int strsize = s.length();
        map<int, int> mp;
        int maxfreq = 0;
        int ans = -1;
        int strlen = 0;

        while (right < strsize) {
            strlen = right - left + 1;
            mp[s[right]]++;
            for (auto it : mp) {
                maxfreq = max(it.second, maxfreq);
            }
            while ((right - left + 1) - maxfreq > k) {
                mp[s[left]]--;
                left++;
            }
            ans = max(ans, right - left + 1);
            right++;
        }
        return ans;
    }
};