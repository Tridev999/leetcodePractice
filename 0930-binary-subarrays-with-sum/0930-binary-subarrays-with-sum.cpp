class Solution {
public:
    int subarray(vector<int>& nums,int k){
        int l = 0;
        int r = 0;
        int n = nums.size();
        long int sum = 0;
        int max1 = 0;
        while(r<n){
            sum+=nums[r];
            while(sum>k){
                sum-=nums[l];
                l++;
            }
            max1+=r-l+1;
            r++;
        }
        return max1;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int x = subarray(nums,goal);
        if(goal==0){
            return x;
        }
        int y = subarray(nums,goal-1);
        return x-y;
    }
};