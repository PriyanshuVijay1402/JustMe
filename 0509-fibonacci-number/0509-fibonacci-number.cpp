class Solution {
public:
    int solve(int n){
        if(n==0){
            return 0;
        }
        if(n==1){
            return 1;
        }
        return fib(n-1)+fib(n-2);
    }
    int fib(int n) {
        
        int no=solve(n);
        return no;
    }
};