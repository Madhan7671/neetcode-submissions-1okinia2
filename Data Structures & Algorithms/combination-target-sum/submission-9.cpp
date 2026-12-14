class Solution {
public:
vector<vector<int>>ans;
vector<int>res;
vector<int>combo;
void fn(int i,int target)
{
    if(i>=res.size() || target<0)
    {
        return;
    }
    if(target==0)
    {
        ans.push_back(combo);
        return;
    }
    combo.push_back(res[i]);
    fn(i,target-res[i]);
    combo.pop_back();
    fn(i+1,target);
}
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        res=nums;
        fn(0,target);
        return ans;
    }
};
