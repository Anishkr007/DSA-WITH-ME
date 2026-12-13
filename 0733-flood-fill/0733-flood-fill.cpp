class Solution {
public:
    void dfs(int row,int col ,vector<vector<int>>& image,int orginal,int color ){
        int n=image.size();
        int m=image[0].size();

        image[row][col]=color;

        int delrow[]={-1,0,0,1};
        int delcol[]={0,-1,1,0};

        for(int i=0;i<4;i++){
            int nr=row+delrow[i];
            int nc=col+delcol[i];

            if(nr>=0 && nc>=0 && nr<n && nc <m && image[nr][nc]==orginal){
                dfs(nr,nc,image,orginal,color);
            }
        }

    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        
        int orginal=image[sr][sc];
        if(orginal==color) return image;

        dfs(sr,sc,image,orginal,color);

        return image;
   }
};