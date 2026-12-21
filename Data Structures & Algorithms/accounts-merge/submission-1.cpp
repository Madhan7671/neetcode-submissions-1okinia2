class Solution {
public:
unordered_map<string,string>owner;
unordered_map<string,vector<string>>adj;
unordered_map<string,bool>visited;
void fn(string email,vector<string>& emails){
    visited[email]=true;
    emails.push_back(email);
    for(auto& i:adj[email])
    {
        if(!visited[i])
        {
            fn(i,emails);
        }
    }
}
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        for(auto& account:accounts)
        {
            string own=account[0];
            for(int i=1;i<account.size();i++)
            {
                string email=account[i];
                owner[email]=own;
                adj[email];
                if(i+1 < account.size())
                {
                    adj[email].push_back(account[i+1]);
                    adj[account[i+1]].push_back(email);
                }
            }
        }
        vector<vector<string>>ans;
        for(auto& entry:owner)
        {
            string email=entry.first;
            if(!visited[email])
            {
                vector<string>emails;
                fn(email,emails);
                sort(emails.begin(),emails.end());
                vector<string>merged;
                merged.push_back(entry.second);
                merged.insert(merged.end(),emails.begin(),emails.end());
                ans.push_back(merged);
            }
        }
        return ans;
    }
};