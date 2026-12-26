class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> vec(101,0);
        int n = bulbs.size();
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(vec[bulbs[i]]!=0){
                vec[bulbs[i]]=0;
            }
            else{
                vec[bulbs[i]]=1;
            }
        }
        for(int i=0;i<=100;i++){
            if(vec[i]==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};