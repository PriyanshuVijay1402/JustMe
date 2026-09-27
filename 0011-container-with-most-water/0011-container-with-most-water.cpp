class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0;
        int ans=INT_MAX;
        int area=0;
        int right=height.size()-1;
        while(left<right){
            ans=min(height[right]*(right-left),height[left]*(right-left));
            area=max(area,ans);
            if(height[left]<height[right]){
                left++;
            }
            else{
                right--;
            }
        }
        return area;
    }
};