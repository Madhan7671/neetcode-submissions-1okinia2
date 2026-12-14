class Solution {
public:
vector<vector<int>>board;
int fn(int i,int j)
{
    if(i<0 || j<0 || i>=board.size() || j>=board[0].size())
    {
        return 1;
    }
    if(board[i][j]==0)
    {
        return 1;
    }
    if(board[i][j]==2)
    {
        return 0;
    }
    board[i][j]=2;
    int ans=0;
    ans+=(fn(i+1,j)+fn(i,j+1)+fn(i-1,j)+fn(i,j-1));
    return ans;
}
    int islandPerimeter(vector<vector<int>>& grid) {
        board=grid;
        for(int i=0;i<board.size();i++)
        {
            for(int j=0;j<board[0].size();j++)
            {
                if(board[i][j]==1)
                {
                    return(fn(i,j));
                }
            }
        }
        return 0;
    }
};