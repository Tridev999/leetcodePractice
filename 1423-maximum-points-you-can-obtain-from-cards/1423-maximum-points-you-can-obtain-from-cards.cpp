class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int sum = 0;
        int n = cardPoints.size();
        for(int i=0;i<k;i++){
            sum+=cardPoints[i];
        }
        int max1 = sum;
        for(int i=0;i<k;i++){
            sum=sum-cardPoints[k-i-1]+cardPoints[n-i-1];
            max1 = max(sum,max1);
        }
        return max1;
    }
};