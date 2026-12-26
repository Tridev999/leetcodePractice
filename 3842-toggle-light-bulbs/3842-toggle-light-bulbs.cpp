class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mpp;
        int n = bulbs.size();
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(mpp.find(bulbs[i])!=mpp.end()){
                mpp.erase(bulbs[i]);
            }
            else{
                mpp[bulbs[i]]=1;
            }
        }
        for(const auto&[key,val]:mpp){
            ans.push_back(key);
        }
        return ans;
    }
};