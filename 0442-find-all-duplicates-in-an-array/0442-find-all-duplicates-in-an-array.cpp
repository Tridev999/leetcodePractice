class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_map<int,int> mpp;
        vector<int> ans;
        for(auto x:nums){
            mpp[x]++;
        }
        for(const auto&[key,val]:mpp){
            if(val>1){
                ans.push_back(key);
            }
        }
        return ans;
    }
};