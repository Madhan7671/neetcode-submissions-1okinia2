class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        vector<pair<int,int>>pa;
        for(int i=0;i<capital.size();i++){
            pa.push_back({capital[i],profits[i]});
        }
        sort(pa.begin(),pa.end());
        priority_queue<int>pq;
        int i=0;
        while(k--)
        {
            while(i<pa.size() && pa[i].first<=w)
            {
                pq.push(pa[i].second);
                i++;
            }
            if(pq.empty())
            {
                break;
            }
            w+=pq.top();
            pq.pop();
        }
        return w;
    }
};