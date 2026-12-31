class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int temp = x;
        int sm = 0;
        while(temp!=0){
            int r = temp%10;
            sm+=r;
            temp=temp/10;
        }
        if(x%sm==0){
            return sm;
        }
        return -1;
    }
};