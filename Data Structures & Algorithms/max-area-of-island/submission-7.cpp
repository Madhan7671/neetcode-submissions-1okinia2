class Solution {
public:
vector<vector<int>>grid;
int m,n;
int fn(int i,int j)
{
    if(i<0 || j<0 || i>=m || j>=n || grid[i][j]==0)
    {
        return 0;
    }
    grid[i][j]=0;
    int res=1;
    res+=(fn(i+1,j)+fn(i,j+1)+fn(i-1,j)+fn(i,j-1));
    return res;
}
    int maxAreaOfIsland(vector<vector<int>>& board) {
        grid=board;
        m=grid.size();
        n=grid[0].size();
        int ans=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==1)
                {
                    ans=max(ans,fn(i,j));
                }
            }
        }
        return ans;
    }
};
