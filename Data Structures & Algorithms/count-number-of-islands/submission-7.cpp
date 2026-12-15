class Solution {
public:
vector<vector<char>>grid;
int m,n;
void fn(int i,int j)
{
    if(i<0 || j<0 || i>=m || j>=n || grid[i][j]=='0')
    {
        return;
    }
    grid[i][j]='0';
    fn(i+1,j);
    fn(i,j+1);
    fn(i-1,j);
    fn(i,j-1);
}
    int numIslands(vector<vector<char>>& board) {
        grid=board;
        int count=0;
        m=grid.size();
        n=grid[0].size();
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]=='1')
                {
                    count++;
                    fn(i,j);
                }
            }
        }
        return count;
    }
};
