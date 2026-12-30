class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int zeros = 0;
        int l = 0;
        int r = 0;
        int max1 = 0;
        int flag = 0;
        while(r<n){
            if(nums[r]==0){
                zeros++;
                flag=1;
            }
            if(zeros<=1){
                max1 = max(r-l+1-zeros,max1);
            }
            while(zeros>1){
                if(nums[l]==0){
                    zeros--;
                }
                l++;
            }
            r++;
        }
        if(flag==0){
            return nums.size()-1;
        }
        return max1;
    }
};