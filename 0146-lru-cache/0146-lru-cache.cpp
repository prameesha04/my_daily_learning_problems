class LRUCache {
public:
    class Node{
        public:
        int key,val;
        Node* prev;
        Node* next;
        Node(int k,int v){
            key=k;
            val=v;
            prev=NULL;
            next=NULL;
        }

    };
    int cap;
    unordered_map<int,Node*> mp;
    Node* head;
    Node* tail;
    LRUCache(int capacity) {
        cap=capacity;
        head=new Node(0,0);
        tail=new Node(0,0);
        head->next=tail;
        tail->prev=head;
    }
    void insert(Node* nn){
        nn->next=head->next;
        nn->prev=head;
        head->next->prev=nn;
        head->next=nn;
    }
    void remove(Node* nn){
        nn->next->prev=nn->prev;
        nn->prev->next=nn->next;
    }
    int get(int key) {
        if(!mp.count(key)) return -1;
        Node* nn=mp[key];
        remove(nn);
        insert(nn);
        return nn->val;
        
    }
    
    void put(int key, int value) {
        if(mp.count(key)){
            Node* nn=mp[key];
            nn->val=value;
            remove(nn);
            insert(nn);
        }
        else{
            if(mp.size()==cap){
                Node* lru=tail->prev;
                remove(lru);
                mp.erase(lru->key);
            }
            Node* n=new Node(key,value);
            mp[key]=n;
            insert(n);
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */