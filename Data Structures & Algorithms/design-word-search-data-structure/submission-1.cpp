class WordDictionary {

    struct TrieNode {
        TrieNode* children[26];
        bool isEnd;

        TrieNode() {
            for (int i = 0; i < 26; i++) {
                children[i] = nullptr;
            }

            isEnd = false;
        }
    };

    TrieNode* root=new TrieNode();
public:
    WordDictionary() {
        
    }
    
    void addWord(string word) {
        TrieNode* curr = root;

        for (char ch : word) {

            int idx = ch - 'a';

            // Create a node if it doesn't exist
            if (!curr->children[idx]) {
                curr->children[idx] = new TrieNode();
            }

            // Move to the next character's node
            curr = curr->children[idx];
        }

        // Mark the last node as end of a word
        curr->isEnd = true;
    }
    
    bool search(string word) {
return dfs(word,root,0);

    }
    bool dfs(string& word, TrieNode* cur, int idx) {

    // All characters have been processed
    if (idx == word.size())
        return cur->isEnd;

    // Wildcard: try every existing child
    if (word[idx] == '.') {

        for (int i = 0; i < 26; i++) {

            if (cur->children[i]) {

                if (dfs(word, cur->children[i], idx + 1))
                    return true;
            }
        }

        return false;
    }

    // Normal character: follow only one child
    int l = word[idx] - 'a';

    if (!cur->children[l])
        return false;

    return dfs(word, cur->children[l], idx + 1);
}
};
