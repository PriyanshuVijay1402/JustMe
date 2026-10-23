class Solution {
    public int[] productExceptSelf(int[] nums) {
        int n=nums.length;
        int[] prefmul=new int[n];
        int[] suffmul=new int[n];
        prefmul[0]=nums[0];
        suffmul[n-1]=nums[n-1];
        for(int i=1;i<n;i++){
            prefmul[i]=prefmul[i-1]*nums[i];
        }
        for(int i=n-2;i>=0;i--){
            suffmul[i]=suffmul[i+1]*nums[i];
        }
        for(int i=1;i<n-1;i++){
            nums[i]=prefmul[i-1]*suffmul[i+1];
        }
        nums[0]=suffmul[1];
        nums[n-1]=prefmul[n-2];
        return nums;
    }
}