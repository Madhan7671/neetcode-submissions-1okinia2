class Solution {
public:
vector<vector<int>>ans;
vector<int>arr;
void fn(int i,vector<int>& combo)
{
    if(i==arr.size())
    {
        ans.push_back(combo);
        return;
    }
    combo.push_back(arr[i]);
    fn(i+1,combo);
    combo.pop_back();
    int x=i+1;
    while(x<arr.size() && arr[i]==arr[x])
    {
        x++;
    }
    fn(x,combo);
}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        arr=nums;
        vector<int>combo;
        fn(0,combo);
        return ans;
    }
};
