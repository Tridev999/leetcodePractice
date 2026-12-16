class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        int ps = 0;
        mpp[0]=1;
        int sum = 0;
        for(int i=0;i<nums.size();i++){
            ps+=nums[i];
            int rem = ((ps % k) + k) % k;
            if(mpp.find(rem)!=mpp.end()){
                sum+=mpp[rem];
            }
            mpp[rem]++;
        }
        return sum;
    }
};