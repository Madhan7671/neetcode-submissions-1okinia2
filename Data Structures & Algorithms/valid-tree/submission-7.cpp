class Solution {
public:
vector<bool>visited;
vector<vector<int>>grid;
bool fn(int node,int parent)
{
    visited[node]=true;
    for(auto& i:grid[node]){
        if(!visited[i])
        {
            if(!fn(i,node)){
                return false;
            }
        }
        else{
            if(i!=parent)
            {
                return false;
            }
        }
    }
    return true;
}
    bool validTree(int n, vector<vector<int>>& edges) {
        grid.resize(n);
        for(auto& i:edges)
        {
            int u=i[0];
            int v=i[1];
            grid[u].push_back(v);
            grid[v].push_back(u);
        }
        visited.resize(n,false);
        if(!fn(0,-1)){
            return false;
        }
        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                return false;
            }
        }
        return true;
    }
};
