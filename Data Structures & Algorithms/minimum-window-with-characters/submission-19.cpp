class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int>mp;
        int index=0,left=0,ans=INT_MAX,right=0,total=t.size(),n=s.size();
        for(char i:t)
        {
            mp[i]++;
        }
        while(right<n)
        {
            mp[s[right]]--;
            if(mp[s[right]]>=0){
                total--;
            }
            while(left<=right && !total)
            {
                if(ans>(right-left+1))
                {
                    index=left;
                    ans=right-left+1;
                }
                mp[s[left]]++;
                if(mp[s[left]]>0)
                {
                    total++;
                }
                left++;
            }
            right++;
        }
        return(ans==INT_MAX?"":s.substr(index,ans));
    }
};
