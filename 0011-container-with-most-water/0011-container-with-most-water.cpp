class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int area=0;
        int leftheight=height[0];
        int left=0;
        int right=n-1;
        while(left<right){
            leftheight=max(leftheight,height[left]);
            area=max(area,(right-left)*min(height[right],height[left]));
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