class PrefixTree {
public:
    map<string,int>store;
    PrefixTree() {}
    
    void insert(string word) {
     store[word]++;
    }
    
    bool search(string word) {
        if(store.find(word) != store.end()){
            return true;
        }

        return false;
    }
    
    bool startsWith(string prefix) {
        auto it = store.lower_bound(prefix);
        if(it != store.end() && it -> first.starts_with(prefix)){
            return true;
        }

        return false;
    }
};
