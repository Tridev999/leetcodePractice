class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int psum = 0;
        unordered_map<int,int> mpp;
        int n = nums.size();
        mpp[0]=-1;
        for(int i=0;i<n;i++){
            psum+=nums[i];
            int rem = psum%k;
            if(mpp.find(rem)!=mpp.end()){
                if((i-mpp[rem])>=2){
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