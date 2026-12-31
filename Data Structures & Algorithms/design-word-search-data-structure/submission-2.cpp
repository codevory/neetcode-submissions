class Trie{
    public:
   vector<Trie*>children;
    bool word = false;

    Trie(): children(26,nullptr), word(false) {};
};

class WordDictionary {
public:
    Trie* root;
    WordDictionary() {
        root = new Trie();
    }
    
    void addWord(string word) {
        Trie* curr = root;
        for(char c: word){
            if(curr -> children[c - 'a'] == nullptr){
                curr -> children[c - 'a'] = new Trie();
            }

            curr = curr -> children[c - 'a'];
        }
        curr -> word = true;
    }
    
    bool search(string word) {
        return dfs(word,0,root);
    }


    private:
    bool dfs(string word, int j, Trie* root){
        Trie* curr = root;

       for(int i = j; i < word.size(); i++){
        char c = word[i];

        if(c == '.'){
            for(Trie* child : curr -> children){
                if(child != nullptr && dfs(word,i + 1,child))
                {
                    return true;
                }
            }
            return false;
        } else {
            if(curr -> children[c - 'a'] == nullptr){
                return false;
            }

            curr = curr -> children[c - 'a'];
        }
       }

       return curr -> word;
    }
};
