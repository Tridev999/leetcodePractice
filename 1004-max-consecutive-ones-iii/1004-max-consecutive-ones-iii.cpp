class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int r = 0;
        int l = 0;
        int zeros = 0;
        int max1 = 0;
        while(r < n){
            if(nums[r]==0){
                zeros++;
            }
            if(k>=zeros){
                max1 = max(r-l+1,max1);
            }
            while(zeros>k){
                if(nums[l]==0){
                    zeros--;
                }
                l++;
            }
            r++;
        }
        return max1;
    }
};