class Solution {
public:
bool fn(int index,vector<int>& matches,vector<int> sides,int target)
{
    if(index==matches.size())
    {
        return(sides[0]==target && sides[1]==target && sides[2]==target && sides[3]==target);
    }
    for(int i=0;i<4;i++){
        if(sides[i]+matches[index]>target)
        {
            continue;
        }
        sides[i]+=matches[index];
        if(fn(index+1,matches,sides,target))
        {
            return true;
        }
        sides[i]-=matches[index];
    }
    return false;
}
    bool makesquare(vector<int>& matchsticks) {
        int sum=0;
        for(int i:matchsticks)
        {
            sum+=i;
        }
        if(sum%4!=0)
        {
            return false;
        }
        vector<int>sides(4,0);
        sort(matchsticks.rbegin(),matchsticks.rend());
        return(fn(0,matchsticks,sides,sum/4));
    }
};