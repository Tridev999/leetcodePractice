class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> vec;
        unordered_map<string,vector<string>> mpp;
        int n = strs.size();
        int m = 0;
        for(auto x:strs){
            string str = x;
            sort(str.begin(),str.end());
            mpp[str].push_back(x);
        }
        for(const auto& [key,val]:mpp){
            vec.push_back(val);
        }
        return vec;
    }
        
};