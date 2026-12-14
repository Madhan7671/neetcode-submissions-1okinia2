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
    void maketerminal(){
        terminal=true;
        return;
    }
    bool isterminal(){
        return(terminal==true);
    }
};

class WordDictionary {
public:
node* root=new node();
    WordDictionary() {
        
    }
    
    void addWord(string word) {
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
        return;
    }
    bool fn(string word,int index,node* curr)
    {
        if(index==word.size()){
            return(curr->isterminal());
        }
        if(word[index]=='.')
        {
            for(auto& i:curr->children)
            {
                if(fn(word,index+1,i.second))
                {
                    return true;
                }
            }   
        }
        else{
            if(!curr->children.count(word[index]))
            {
                return false;
            }
            return(fn(word,index+1,curr->children[word[index]]));
        }
        return false;
    }
    bool search(string word) {
        return(fn(word,0,root));
    }
};
