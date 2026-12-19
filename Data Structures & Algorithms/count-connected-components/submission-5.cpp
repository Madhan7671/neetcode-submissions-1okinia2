class Solution {
public:
vector<vector<int>>adj;
vector<bool>visited;
void fn(int node){
    visited[node]=true;
    for(auto& i:adj[node]){
        if(!visited[i]){
            fn(i);
        }
    }
}
    int countComponents(int n, vector<vector<int>>& edges) {
        adj.resize(n);
        visited.resize(n,false);
        for(auto& i:edges)
        {
            int u=i[0];
            int v=i[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        int count=0;
        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                count++;
                fn(i);
            }
        }
        return count;
    }
};
