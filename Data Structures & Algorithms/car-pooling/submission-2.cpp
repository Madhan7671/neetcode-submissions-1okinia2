class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int>trip(10001,0);
        for(int i=0;i<trips.size();i++)
        {
            int pass=trips[i][0];
            int from=trips[i][1];
            int to=trips[i][2];
            trip[from]+=pass;
            trip[to]-=pass;
        }
        int result=0;
        for(int i=0;i<10001;i++)
        {
            result+=trip[i];
            if(result>capacity)
            {
                return false;
            }
        }
        return true;
    }
};