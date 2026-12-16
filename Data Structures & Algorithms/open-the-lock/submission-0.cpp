
class Solution {
public:
    int openLock(vector<string>& deadends, string target) {

        unordered_set<string> dead;

        for (int i = 0; i < deadends.size(); i++) {
            dead.insert(deadends[i]);
        }

        if (dead.count("0000")) {
            return -1;
        }

        queue<string> q;
        unordered_set<string> visited;

        q.push("0000");
        visited.insert("0000");

        int steps = 0;

        while (!q.empty()) {

            int size = q.size();

            for (int i = 0; i < size; i++) {

                string curr = q.front();
                q.pop();

                if (curr == target) {
                    return steps;
                }

                for (int j = 0; j < 4; j++) {

                    string next = curr;

                    // Forward movement
                    if (next[j] == '9') {
                        next[j] = '0';
                    }
                    else {
                        next[j]++;
                    }

                    if (!dead.count(next) && !visited.count(next)) {
                        q.push(next);
                        visited.insert(next);
                    }

                    next = curr;

                    // Backward movement
                    if (next[j] == '0') {
                        next[j] = '9';
                    }
                    else {
                        next[j]--;
                    }

                    if (!dead.count(next) && !visited.count(next)) {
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
