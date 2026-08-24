class Solution {
public:

    void dfs(int i,int j,
             vector<vector<int>>& image,
             int color,int oldcolor){

        if(i<0 || j<0 ||
           i>=image.size() || j>=image[0].size() ||
           image[i][j]!=oldcolor)
            return;

        image[i][j]=color;

        dfs(i+1,j,image,color,oldcolor);
        dfs(i-1,j,image,color,oldcolor);
        dfs(i,j+1,image,color,oldcolor);
        dfs(i,j-1,image,color,oldcolor);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr,int sc,int color) {

        int oldcolor=image[sr][sc];

        if(oldcolor==color)
            return image;

        dfs(sr,sc,image,color,oldcolor);

        return image;
    }
};