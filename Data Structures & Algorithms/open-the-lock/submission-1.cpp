class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string>dead,visited;
        int steps=0;
        for(int i=0;i<deadends.size();i++){
            dead.insert(deadends[i]);
        }
        if(dead.count("0000"))
        {
            return -1;
        }
        queue<string>q;
        q.push("0000");
        visited.insert("0000");
        while(!q.empty())
        {
            int n=q.size();
            for(int i=0;i<n;i++)
            {
                string curr=q.front();
                q.pop();
                if(curr==target){
                    return steps;
                }
                for(int j=0;j<4;j++)
                {
                    string next=curr;
                    if(next[j]=='0')
                    {
                        next[j]='9';
                    }
                    else{
                        next[j]--;
                    }
                    if(!visited.count(next) && !dead.count(next))
                    {
                        q.push(next);
                        visited.insert(next);
                    }
                    next=curr;
                    if(next[j]=='9')
                    {
                        next[j]='0';
                    }
                    else{
                        next[j]++;
                    }
                    if(!dead.count(next) && !visited.count(next))
                    {
                        q.push(next);
                        visited.insert(next);
                    }
                }
            }
            steps++;
        }
        return -1;
    }
};