class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int sum = 1;
        int max1 = 0;
        int n = nums.size();
        int cnt = 0;
        priority_queue<int> pq;
        for(int i=0;i<n;i++){
            if(nums[i]<0){
                cnt++;
            }
            pq.push(nums[i]);
        }
        int c = 3;
        if(cnt<=1 ||cnt==n){
            while(!pq.empty() && c!=0){
                sum*=pq.top();
                pq.pop();
                c--;
            }
            return sum;
        }
        int cn = 3;
        int prod=1;
        int prod1=pq.top();
        if(cnt>=2 && cnt<n){
            while(!pq.empty()){
                if(cn!=0){
                    prod*=pq.top();
                    cn--;
                }
                if(pq.size()<=2){
                    prod1*=pq.top();
                }
                pq.pop();
            }
            max1 = max(prod,prod1);
        }
        return max1;
    }
};