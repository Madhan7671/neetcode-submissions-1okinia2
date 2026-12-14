class Solution {
public:
unordered_map<char,string>mp={{'2',"abc"},{'3',"def"},{'4',"ghi"},{'5',"jkl"},{'6',"mno"},{'7',"pqrs"},{'8',"tuv"},{'9',"wxyz"}};
vector<string>ans;
string nums;
void fn(int i,string s)
{
    if(i>=nums.size())
    {
        ans.push_back(s);
        return;
    }
    string x=mp[nums[i]];
    for(char ch:x)
    {
        s+=ch;
        fn(i+1,s);
        s.pop_back();
    }
}
    vector<string> letterCombinations(string digits) {
        nums=digits;
        if(digits.empty())
        {
            return ans;
        }
        fn(0,"");
        return ans;
    }
};
