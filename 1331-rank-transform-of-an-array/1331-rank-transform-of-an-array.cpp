class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        unordered_map<int,int> mpp;
        int n = arr.size();
        vector<int> ans;
        vector<int> result;
        for(auto x:arr){
            ans.push_back(x); 
        }
        sort(ans.begin(),ans.end());
        int k = 0;
        for(int i=0;i<n;i++){
            if(mpp.find(ans[i])==mpp.end()){
                mpp[ans[i]]=k;
                k++;
            }
        }
        for(int i=0;i<n;i++){
            result.push_back(mpp[arr[i]]+1);
        }
        return result;
        
    }
};