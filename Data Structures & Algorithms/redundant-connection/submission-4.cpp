class Solution {
public:
vector<int>parent;
int par(int i)
{
    if(parent[i]==i){
        return(parent[i]);
    }
    return(par(parent[i]));
}
bool uni(int i,int j)
{
    int pi=par(i);
    int pj=par(j);
    if(pi==pj){
        return false;
    }
    parent[pi]=pj;
    return true;
}
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        parent.resize(edges.size()+1);
        for(int i=0;i<parent.size();i++)
        {
            parent[i]=i;
        }
        for(auto& i:edges)
        {
            if(!uni(i[0],i[1]))
            {
                return i;
            }
        }
        return(vector<int>{});
    }
};
