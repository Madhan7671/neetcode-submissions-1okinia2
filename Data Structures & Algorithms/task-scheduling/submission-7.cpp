class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int>freq(128,0);
        for(char ch:tasks)
        {
            freq[ch]++;
        }
        int maxfreq=*max_element(freq.begin(),freq.end());
        int maxval=count(freq.begin(),freq.end(),maxfreq);
        int ans=((maxfreq-1)*(n+1)+(maxval));
        return(max(ans,(int)tasks.size()));
    }
};
