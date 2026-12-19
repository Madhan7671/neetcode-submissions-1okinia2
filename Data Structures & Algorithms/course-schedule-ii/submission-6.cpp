class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(n);
        vector<int>indegree(n,0);
        for(auto& i:prerequisites)
        {
            int u=i[0];
            int v=i[1];
            adj[v].push_back(u);
            indegree[u]++;
        }
        queue<int>q;
        vector<int>ans;
        for(int i=0;i<n;i++)
        {
            if(indegree[i]==0)
            {
                q.push(i);
            }
        }
        while(!q.empty())
        {
            int x=q.size();
            for(int i=0;i<x;i++)
            {
                int temp=q.front();
                q.pop();
                ans.push_back(temp);
                for(auto& j:adj[temp])
                {
                    indegree[j]--;
                    if(indegree[j]==0)
                    {
                        q.push(j);
                    }
                }
            }
        }
        return (ans.size()==n?ans:vector<int>{});
    }
};
