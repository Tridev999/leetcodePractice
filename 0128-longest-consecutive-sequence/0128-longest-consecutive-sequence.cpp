class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,bool> mpp;
        for(auto x:nums){
            mpp[x] = true;
        }
        int max1 = 0;
        for(const auto& [key,val]:mpp){
            if(mpp.find(key-1)==mpp.end()){
                int c = 1;
                int v = key;
                while(mpp.find(v+1)!=mpp.end()){
                    c++;
                    v++;
                }
                max1=max(max1,c);
            }
        }
        return max1;
    }
};