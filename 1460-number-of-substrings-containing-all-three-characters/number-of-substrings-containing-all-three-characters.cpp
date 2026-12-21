class Solution {
public:
    int numberOfSubstrings(string s) {
        int strlen = s.length();
        int sum = 0;
        int left = 0, right =0;
        map<int, int>mp;

        while(right < strlen){
            mp[s[right]]++;
            while(mp.size() == 3)
            {
                sum += strlen - right ;
                mp[s[left]]--;
                if(mp[s[left]] == 0){
                    mp.erase(s[left]);
                }
                left++;
            }
            right++;
        }
        return sum;
    }
};