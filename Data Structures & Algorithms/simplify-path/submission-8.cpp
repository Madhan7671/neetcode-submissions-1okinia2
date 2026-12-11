class Solution {
public:
    string simplifyPath(string path) {
        string z="";
        stringstream ss(path);
        vector<string>ans;
        while(getline(ss,z,'/'))
        {
            if(z=="." || z=="")
            {
                continue;
            }
            else if(z=="..")
            {
                if(!ans.empty())
                {
                    ans.pop_back();
                }
            }
            else{
                ans.push_back(z);
            }
        }
        string res="/";
        for(int i=0;i<ans.size();i++)
        {
            res+=ans[i];
            if(i!=ans.size()-1)
            {
                res+='/';
            }
        }
        return res;
    }
};