class Solution {
public:
vector<vector<int>>grid;
int m,n;
void fn(vector<vector<int>>& ocean,int prev,int i,int j)
{
    if(i<0 || j<0 || i>=m || j>=n || ocean[i][j]==1 || grid[i][j]<prev)
    {
        return;
    }
    ocean[i][j]=1;
    fn(ocean,grid[i][j],i+1,j);
    fn(ocean,grid[i][j],i,j+1);
    fn(ocean,grid[i][j],i-1,j);
    fn(ocean,grid[i][j],i,j-1);
}
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        grid=heights;
        m=grid.size();
        n=grid[0].size();
        vector<vector<int>>pacific(m,vector<int>(n,0)),atlantic(m,vector<int>(n,0));
        for(int i=0;i<n;i++)
        {
            fn(pacific,INT_MIN,0,i);
            fn(atlantic,INT_MIN,m-1,i);
        }
        for(int i=0;i<m;i++)
        {
            fn(pacific,INT_MIN,i,0);
            fn(atlantic,INT_MIN,i,n-1);
        }
        vector<vector<int>>ans;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(pacific[i][j]==1 && atlantic[i][j]==1)
                {
                    ans.push_back({i,j});
                }
            }
        }
        return ans;
    }
};
