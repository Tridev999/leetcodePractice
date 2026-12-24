class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l = 0;
        int r = 0;
        int sum = 0;
        int n = nums.size();
        int max1 = INT_MAX;
        while(r<n){
            sum+=nums[r];
            // if(sum==target){
            //     max1 = max(max1,r-l+1);
            // }
            while(sum>=target){
                max1 = min(max1,r-l+1);
                sum-=nums[l];
                l++;
            }
            r++;
        }
        if(max1==INT_MAX){
            return 0;
        }
        return max1;
    }
};