class PrefixTree {
    struct TrieNode{
    TrieNode* ch[26];
    bool isEnd;
TrieNode(){
    for(int i=0;i<26;i++)ch[i]=nullptr;
    isEnd=false;
}};
public:
    PrefixTree() {
        
    }
    TrieNode* root= new TrieNode();
    void insert(string word) {
        TrieNode* cur=root;
        for(char c:word){
            int idx=c-'a';
            if(!cur->ch[idx])cur->ch[idx]=new TrieNode();
            cur=cur->ch[idx];
        }
        cur->isEnd=true;
    }
    
    bool search(string word) {
        TrieNode* cur=root;
        for(char c:word){
            int idx=c-'a';
            if(!cur->ch[idx])return false;
            cur=cur->ch[idx];
        }
        return cur->isEnd;
    }
    
    bool startsWith(string prefix) {
         TrieNode* cur=root;
        for(char c:prefix){
            int idx=c-'a';
            if(!cur->ch[idx])return false;
            cur=cur->ch[idx];
        }
        return true;
    }
};
