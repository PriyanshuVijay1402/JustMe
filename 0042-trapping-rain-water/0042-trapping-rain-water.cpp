class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int total=0;
        vector<int> suffixmax(n);
        suffixmax[n-1]=height[n-1];
        for(int i=n-2;i>=0;i--){
            suffixmax[i]=max(height[i],suffixmax[i+1]);
        }
        int leftmax=0;
        int rightmax=0;
        for(int i=0;i<n;i++){
            leftmax=max(leftmax,height[i]);
            rightmax=suffixmax[i];
            if(height[i]<leftmax && height[i]<rightmax){
                total+=min(leftmax,rightmax)-height[i];
            }
        }
        return total;
    }
};