class node{
    public:
    char val;
    bool terminal;
    unordered_map<char,node*>children;
    node()
    {
        val='\0';
        terminal=false;
    }
    node(char ch)
    {
        val=ch;
        terminal=false;
    }
    void maketerminal()
    {
        terminal=true;
    }
    bool isterminal()
    {
        return(terminal==true);
    }
};
class PrefixTree {
public:
node* root=new node();
    PrefixTree() {
        
    }
    
    void insert(string word) {
        node* curr=root;
        for(char ch:word)
        {
            if(curr->children.count(ch))
            {
                curr=curr->children[ch];
            }
            else{
                node* newnode=new node(ch);
                curr->children[ch]=newnode;
                curr=curr->children[ch];
            }
        }
        curr->maketerminal();
    }
    
    bool search(string word) {
        node* curr=root;
        for(char ch:word)
        {
            if(curr->children.count(ch))
            {
                curr=curr->children[ch];
            }
            else{
                return false;
            }
        }
        return(curr->isterminal());
    }
    
    bool startsWith(string word) {
        node* curr=root;
        for(char ch:word)
        {
            if(curr->children.count(ch))
            {
                curr=curr->children[ch];
            }
            else{
                return false;
            }
        }
        return true;
    }
};
