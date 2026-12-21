class Solution {

    int calcSum(map<int, int> mp) {
        int sum = 0;
        for (auto it: mp) {
            sum += it.second;
        }
        return sum;
    }

public:
    int totalFruit(vector<int>& fruits) {
        int left = 0, right = 0;
        int size = fruits.size();
        map<int, int> mp;
        int maxi = INT_MIN;

        while (right < size) {

            mp[fruits[right]]++;
            right++;
            while (mp.size() > 2) {
                mp[fruits[left]]--;
                if(mp[fruits[left]] == 0)
                {
                    mp.erase(fruits[left]);
                }
                left++;
            }

            int sum = calcSum(mp);

            maxi = max(maxi, sum);
        }
        return maxi;
    }
};