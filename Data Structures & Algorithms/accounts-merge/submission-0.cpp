class Solution {
public:
    unordered_map<string, vector<string>> adj;
    unordered_map<string, string> owner;
    unordered_set<string> visited;

    void dfs(string email, vector<string>& emails) {
        visited.insert(email);
        emails.push_back(email);

        for (string neighbour : adj[email]) {
            if (!visited.count(neighbour)) {
                dfs(neighbour, emails);
            }
        }
    }

    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {

        // Step 1: Build the graph
        for (auto& account : accounts) {
            string name = account[0];

            for (int i = 1; i < account.size(); i++) {
                string email = account[i];

                owner[email] = name;

                adj[email];

                if (i + 1 < account.size()) {
                    string nextEmail = account[i + 1];

                    adj[email].push_back(nextEmail);
                    adj[nextEmail].push_back(email);
                }
            }
        }

        // Step 2: Find connected components using DFS
        vector<vector<string>> result;

        for (auto& [email, name] : owner) {

            if (!visited.count(email)) {

                vector<string> emails;

                dfs(email, emails);

                // Step 3: Sort emails
                sort(emails.begin(), emails.end());

                // Step 4: Add account name
                vector<string> merged;
                merged.push_back(name);

                for (string e : emails) {
                    merged.push_back(e);
                }

                result.push_back(merged);
            }
        }

        return result;
    }
};