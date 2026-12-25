class PrefixTree {
public:
    struct Node{
        Node* links[26];
        bool flag=false;
        bool containsKey(char ch){
            if(!links[ch-'a']) return false;
            return true;
        }
        void insertKey(char ch,Node*node){
            links[ch-'a']=node;
        }
       Node* get(char ch){
            return links[ch-'a'];
        }
        void setend(){
            flag=true;
        }

    };
    Node*root;
    PrefixTree() {
      root=new Node();
    }
    
    void insert(string word) {
        Node* node=root;
        for(int i=0;i<word.length();i++){
        if(!node->containsKey(word[i])){
         node->insertKey(word[i],new Node());
        }
        node=node->get(word[i]);
    }
     node->setend();
    }
    
    bool search(string word) {
        Node* node= root;
        for(int i=0;i<word.length();i++){
            if(node->containsKey(word[i])==false){
                return false;
            }
        node=node->get(word[i]);
        }
        if(node->flag==true){
            return true;
        }
        else{
            return false;
        }
    }
    
    bool startsWith(string prefix) {
        Node*node=root;
        for(int i=0;i<prefix.length();i++){
            if(node->containsKey(prefix[i])!=true){
               return false;
            }
            node=node->get(prefix[i]);
        }
        return true;
    }
};
