class Solution {
public: 
    int c=0;
    bool isHappy(int n) {
        if(n==1){
            return true;
        }
        if(c>15){
            return false;
        }
        int sum=0;
        while(n>0){
            sum+=pow(n%10,2);
            n=n/10;
        }
        c++;
        return isHappy(sum);
    }
};