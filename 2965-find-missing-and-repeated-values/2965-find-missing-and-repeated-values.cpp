class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        map<int,int> mpp;
        int n = grid.size();
        for(int i=0;i<n;i++){
            for(int j=0;j<grid.size();j++){
                mpp[grid[i][j]]++;
            }
        }
        vector<int> ans;
        bool flag = true;
        int last = INT_MAX;
        int max1 = INT_MIN;
        for(const auto&[key,val]:mpp){
            if(val==2){
                ans.push_back(key);
            }
            last = min(last,key);
            max1 = max(max1,key);
        }
        for(int i=1;i<max1;i++){
            if(mpp.find(i)==mpp.end()){
                ans.push_back(i);
            }
        }
        if(ans.size()==1){
            ans.push_back(max1+1);
            return ans;
        }
        return ans;
    }
};