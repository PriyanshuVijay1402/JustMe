class Solution {
    public int majorityElement(int[] nums) {
        int k = 0;
        int candidate = 0;

        for(int x : nums) {
            if(k == 0) {
                candidate = x;
            }

            if(x == candidate) {
                k++;
            } else {
                k--;
            }
        }

        return candidate;
    }
}