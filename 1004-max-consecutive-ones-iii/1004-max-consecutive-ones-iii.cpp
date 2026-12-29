class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int r = 0;
        int sum = 0;
        int max1 = 0;
        int l = 0;
        while(r<n){
            if(nums[r]==0){
                sum++;
            }
            if(sum<=k){
                max1 = max(max1,r-l+1);
            }
            while(sum>k){
                if(nums[l]==0){
                    sum--;
                }
                l++;
            }
            r++;
        }
        return max1;
    }
};