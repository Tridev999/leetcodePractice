class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;
        int n = nums.size();
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            mpp[nums[i]] = i;
        }
        for(auto x:operations){
            if(mpp.find(x[0])!=mpp.end()){
                nums[mpp[x[0]]] = x[1];
                mpp[x[1]] = mpp[x[0]];
                mpp.erase(x[0]);
            }
        }
        return nums;
    }
};