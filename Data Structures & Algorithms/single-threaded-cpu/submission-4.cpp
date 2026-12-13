class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        vector<vector<int>>task;
        for(int i=0;i<tasks.size();i++)
        {
            task.push_back({tasks[i][0],tasks[i][1],i});
        }
        sort(task.begin(),task.end());
        long long time=0;
        int i=0;
        vector<int>ans;
        int n=tasks.size();
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>>pq;
        while(!pq.empty() || i<n)
        {
            if(pq.empty() && time<=task[i][0])
            {
                time=task[i][0];
            }
            while(i<n && task[i][0]<=time)
            {
                pq.push({task[i][1],task[i][2]});
                i++;
            }
            auto curr=pq.top();
            pq.pop();
            ans.push_back(curr.second);
            time+=curr.first;
        }
        return ans;
    }
};