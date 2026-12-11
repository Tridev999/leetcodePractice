class Solution {
public:
    int subarray(vector<int>& nums,int k){
        int sum = 0;
        int l = 0;
        int r = 0;
        int n = nums.size();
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
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]%2==0){
                nums[i]=0;
            }
            else{
                nums[i]=1;
            }
        }
        int x = subarray(nums,k);
        int y = subarray(nums,k-1);
        return x-y;
    }
};