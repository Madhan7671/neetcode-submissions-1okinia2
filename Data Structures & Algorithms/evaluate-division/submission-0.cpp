class Solution {
public:
unordered_map<string,vector<pair<string,double>>>adj;
double dfs(string u,string v,unordered_map<string,bool>& visited){
    if(u==v)
    {
        return 1.0;
    }
    visited[u]=true;
    for(auto& i:adj[u])
    {
        string next=i.first;
        double weight=i.second;
        if(!visited[next])
        {
            double ans=dfs(next,v,visited);
            if(ans!=-1.0)
            {
                return(weight*ans);
            }
        }
    }
    return -1.0;
}
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        for(int i=0;i<equations.size();i++)
        {
            double val=values[i];
            string u=equations[i][0];
            string v=equations[i][1];
            adj[u].push_back({v,val});
            adj[v].push_back({u,1.0/val});
        }
        vector<double>result;
        for(auto& i:queries)
        {
            string u=i[0];
            string v=i[1];
            if(!adj.count(u) || !adj.count(v))
            {
                result.push_back(-1.0);
                continue;
            }
            unordered_map<string,bool>visited;
            result.push_back(dfs(u,v,visited));
        }
        return result;
    }
};