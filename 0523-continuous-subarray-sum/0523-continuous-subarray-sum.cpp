class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int psum = 0;
        unordered_map<int,int> mpp;
        mpp[0]=-1;
        int cnt = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            psum+=nums[i];
            int rem = psum%k;
            if(mpp.find(rem)!=mpp.end()){
                if(i-mpp[rem]>=2){   //store the first idx without fail to check with the curretn one
                    return true;
                }
            }
            else{
                mpp[rem]=i;
            }
        }
        return false;
    }
};