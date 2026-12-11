class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int sum = 0;
        int lsum = 0;
        int rsum = 0;
        int n = cardPoints.size();

        for(int i =0; i < k; i++){
            lsum += cardPoints[i];
        }

        sum = lsum + rsum;
        int left =  k-1;
        int right = n-1;
        int maxi = sum;


        while(k){
            lsum -= cardPoints[left];
            left--;
            rsum += cardPoints[right];
            right--;
            sum = lsum + rsum;
            maxi = max(maxi, sum);
            k--;
        }
        return maxi;
    }
};