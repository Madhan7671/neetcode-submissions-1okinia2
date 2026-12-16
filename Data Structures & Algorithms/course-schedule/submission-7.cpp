class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& prerequisites) {
        vector<int>indegree(n,0);
        queue<int>q;
        vector<vector<int>>adj(n);
        for(auto& i:prerequisites)
        {
            int u=i[0];
            int v=i[1];
            adj[u].push_back(v);
        }
        for(int i=0;i<n;i++)
        {
            for(auto& j:adj[i])
            {
                indegree[j]++;
            }
        }
        for(int i=0;i<n;i++)
        {
            if(indegree[i]==0)
            {
                q.push(i);
            }
        }
        int count=0;
        while(!q.empty())
        {
            auto temp=q.front();
            q.pop();
            for(auto& i:adj[temp])
            {
                indegree[i]--;
                if(indegree[i]==0)
                {
                    q.push(i);
                }
            }
            count++;
        }
        return(count==n);
    }
};
