class Solution {
public:
    int numOfUnplacedFruits(vector<int>& fruits, vector<int>& baskets) {
        int cnt = 0;
        int n = fruits.size();
        vector<int> vis(n,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(baskets[j]>=fruits[i] && vis[j]!=1){
                    vis[j]=1;
                    break;
                }
            }
        }
        for(auto x:vis){
            if(x==0){
                cnt++;
            }
        }
        return cnt;
    }
};