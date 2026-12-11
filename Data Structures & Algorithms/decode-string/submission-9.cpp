class Solution {
public:
    string decodeString(string s) {
        vector<int>numstack;
        vector<string>stringstack;
        string counts="",ans="";
        for(char ch:s)
        {
            if(isdigit(ch))
            {
                counts+=ch;
            }
            else if(ch=='[')
            {
                numstack.push_back(stoi(counts));
                counts="";
                stringstack.push_back(ans);
                ans="";
            }
            else if(ch==']')
            {
                string temp=ans;
                ans=stringstack.back();
                stringstack.pop_back();
                int x=numstack.back();
                numstack.pop_back();
                for(int i=0;i<x;i++)
                {
                    ans+=temp;
                }
            }
            else{
                ans+=ch;
            }
        }
        return ans;
    }
};