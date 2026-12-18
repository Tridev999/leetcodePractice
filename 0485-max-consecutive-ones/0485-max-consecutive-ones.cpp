class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int ps = 0;
        int n = nums.size();
        int max1 = 0;
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                ps=0;
            }
            else{
                ps+=nums[i];
            }
            max1 = max(ps,max1);
            
        }
        return max1;
    }
};