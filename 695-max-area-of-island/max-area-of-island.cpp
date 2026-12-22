class Solution {
public:
    int dfs(int r, int c, vector<vector<int>>& grid){
        if(r<0 || r>=grid.size() || c<0 || c>=grid[0].size() || grid[r][c] != 1){return 0;}
        grid[r][c] = 0;
        int outerArea =(
            dfs(r+1,c, grid) + 
            dfs(r-1,c, grid) + 
            dfs(r,c+1, grid) + 
            dfs(r,c-1, grid)
        );
        return 1 + outerArea;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int maxArea = 0;
         for(int r = 0; r< rows; r++){
            for(int c = 0; c< cols; c++){
                if(grid[r][c] == 1){

                    maxArea = max (maxArea,dfs(r,c,grid)) ;
                    
                }
            }
         }
         return maxArea;
    }
};