class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int> mpp;
        for(auto x:nums){
            mpp[x]++;
        }
        int v = 0;
        int sum = 0;
        for(const auto& [key,val]:mpp){
            if(v<val){
                v = val;
            }
        }
        for(const auto& [key,val]:mpp){
            if(v==val){
                sum+=val;
            }
        }
        return sum;
        
    }
};