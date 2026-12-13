class Twitter {
public:
unordered_map<int,unordered_set<int>>followers;
unordered_map<int,vector<pair<int,int>>>feed;
int time=0;
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        feed[userId].push_back({time,tweetId});
        time++;
    }
    
    vector<int> getNewsFeed(int userId) {
        int offset=10;
        priority_queue<pair<int,int>>pq;
        for(auto& i:feed[userId])
        {
            pq.push(i);
        }
        for(auto& i:followers[userId])
        {
            for(auto& j:feed[i])
            {
                pq.push(j);
            }
        }
        vector<int>ans;
        while(!pq.empty() && offset!=0)
        {
            ans.push_back(pq.top().second);
            pq.pop();
            offset--;
        }
        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        if(followerId == followeeId)
        {
            return;
        }
        followers[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        if(!followers[followerId].count(followeeId))
        {
            return;
        }
        followers[followerId].erase(followeeId);
    }
};
