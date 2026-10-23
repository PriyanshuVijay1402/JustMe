class Solution {

    int solve(int n, ArrayList<Integer> dp) {

        if(n == 1) return 1;
        if(n == 2) return 2;

        if(dp.get(n) != -1)
            return dp.get(n);

        int ans = solve(n-1, dp) + solve(n-2, dp);

        dp.set(n, ans);

        return ans;
    }

    public int climbStairs(int n) {

        ArrayList<Integer> dp = new ArrayList<>();

        for(int i = 0; i <= n; i++) {
            dp.add(-1);
        }

        return solve(n, dp);
    }
}