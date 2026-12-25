class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        unordered_map<int,int> mpp;
        int distinct = 2;
        int max1 = 0;
        int l = 0;
        for(int i=0;i<n;i++){
            mpp[fruits[i]]++;
            if(mpp.size()>distinct){
                mpp[fruits[l]]--;
                if(mpp[fruits[l]]==0){
                    mpp.erase(fruits[l]);
                }
                l++;
            }
            max1 = max(i-l+1,max1);
        }
        return max1;

    }
};