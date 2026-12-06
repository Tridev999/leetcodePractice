class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int l = 0;
        int r = 0;
        int n = nums.size();
        int max1 = 0;
        int sum = 1;
        if(k<=1){
            return 0;
        }
        while(r<n){
            sum*=nums[r];
            while(sum>=k ){
                sum=sum/nums[l];
                l++;
            }
            max1+=r-l+1;
            r++;
        }
        return max1;
    }
};