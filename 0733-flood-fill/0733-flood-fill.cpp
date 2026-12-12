class Solution {
public:
    void dfs(int i,int j,vector<vector<int>>& image,int oldcolor,int color){
        int n=image.size();
        int m=image[0].size();
        if(i<0 || j<0 || i>=n || j>=m || image[i][j]!=oldcolor){
            return;
        }
        image[i][j]=color;
        dfs(i+1,j,image,oldcolor,color);
        dfs(i-1,j,image,oldcolor,color);
        dfs(i,j+1,image,oldcolor,color);
        dfs(i,j-1,image,oldcolor,color);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image[sr][sc]==color){
            return image;
        }
        int oldcolor=image[sr][sc];
        dfs(sr,sc,image,oldcolor,color);

        return image;
    }
};