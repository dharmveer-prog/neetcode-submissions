class WordDictionary {
public:
struct Node{
    Node* wordict[26];
    bool flag=false;
    bool containskey(char ch){
        return (wordict[ch-'a']!=nullptr);
    }
    void addkey(char ch,Node*nodes){
        wordict[ch-'a']=nodes;
    }
    Node* get(char ch){
        return wordict[ch-'a'];
    }
    void setend(){
         flag=true;
    }
    bool isend(){
        return flag;
    }
};
bool dfs(const string& word,int idx,Node*node){
    if(idx==word.size()){
        return node->isend();
    }
    if(word[idx]=='.'){
        for(int i=0;i<26;i++){
            if(node->wordict[i]!=nullptr){
              if( dfs(word,idx+1,node->wordict[i])){
                return true;
              }
            }
        }
        return false;
    }
    if(!node->containskey(word[idx])){
        return false;
    }
    return dfs(word,idx+1,node->get(word[idx]));
    }

Node*root;
    WordDictionary() {
        root=new Node();
    }
    
    void addWord(string word) {
        Node*node=root;
        for(int i=0;i<word.length();i++){
            if(node->containskey(word[i])==false){
                Node*nodes=new Node();
               node->addkey(word[i], nodes);
            }
            node=node->get(word[i]);
        }
        node->setend();
    }
    
    bool search(string word) {
      return dfs(word,0,root);
     
    }
};
