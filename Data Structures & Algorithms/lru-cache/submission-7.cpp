class LRUCache {
public:
class ListNode{
    public:
    int val,key;
    ListNode* prev;
    ListNode* next;
    ListNode(int x,int y)
    {
        val=x;
        key=y;
        prev=nullptr;
        next=nullptr;
    }
};
ListNode* head=new ListNode(-1,-1);
ListNode* tail=new ListNode(-1,-1);
unordered_map<int,ListNode*>mp;
int limit=0;
void addnode(ListNode* newnode)
{
    ListNode* headnext=head->next;
    head->next=newnode;
    newnode->prev=head;
    newnode->next=headnext;
    headnext->prev=newnode;
}
void deletenode(ListNode* newnode)
{
    ListNode* nodenext=newnode->next;
    ListNode* nodeprev=newnode->prev;
    newnode->next->prev=nodeprev;
    newnode->prev->next=nodenext;
}
    LRUCache(int capacity) {
        limit=capacity;
        head->next=tail;
        tail->next=head;
    }
    
    int get(int key) {
        if(!mp.count(key)){
            return -1;
        }
        ListNode* newnode=mp[key];
        mp.erase(key);
        deletenode(newnode);
        addnode(newnode);
        mp[key]=newnode;
        int ans=newnode->val;
        return ans;
    }
    
    void put(int key, int value) {
        if(mp.count(key))
        {
            ListNode* newnode=mp[key];
            mp.erase(key);
            deletenode(newnode);
        }
        if(mp.size()>=limit)
        {
            mp.erase(tail->prev->key);
            deletenode(tail->prev);
        }
        ListNode* newnode=new ListNode(value,key);
        addnode(newnode);
        mp[key]=newnode;
    }
};
