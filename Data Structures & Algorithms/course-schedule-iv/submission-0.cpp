class Solution {
public:
    vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        vector<vector<bool>>reach(n,vector<bool>(n,false));
        for(auto& i:prerequisites)
        {
            int u=i[0];
            int v=i[1];
            reach[u][v]=true;
        }
        for(int k=0;k<n;k++)
        {
            for(int i=0;i<n;i++)
            {
                for(int j=0;j<n;j++)
                {
                    if(reach[i][k] && reach[k][j])
                    {
                        reach[i][j]=true;
                    }
                }
            }
        }
        vector<bool>ans;
        for(auto& i:queries)
        {
            int u=i[0];
            int v=i[1];
            if(reach[u][v])
            {
                ans.push_back(true);
            }
            else{
                ans.push_back(false);
            }
        }
        return ans;
    }
};