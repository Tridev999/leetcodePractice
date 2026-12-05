class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int min1 = INT_MIN;
        int sum = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            sum+=nums[i];
            min1 = max(min1,sum);
            if(sum<0){
                sum = 0;
            }
        }
        return min1;
    }
};