class Node{
    public:
        int key;
        int value;
        Node* next;
        Node* prev;

        Node (int k, int v):
        key(k),
        value(v),
        next(nullptr),
        prev(nullptr){}

};
class LRUCache {
public:
    int cap;
    Node* head=new Node(0,0);
    Node* tail=new Node(0,0);
    unordered_map<int, Node*>cache;


    void insert(Node* node){
        Node* prev=tail->prev;
        prev->next= node;
        node->prev=prev;
        node->next= tail;
        tail->prev= node;
    }

    void remove(Node* node){
        Node* previous= node->prev;
        Node* next= node->next;
        previous->next= next;
        next->prev= previous;
    }
    LRUCache(int capacity) {
        cap=capacity;
        cache.clear();
        head->next= tail;
        tail->prev= head;
        
    }
    
    int get(int key) {
        
        if(!cache.count(key)){
            return -1;
        }
        Node* n=cache[key];
        remove(n);
        insert(n);
        return n->value;
        
    }
    
    void put(int key, int value) {
        
        if(cache.count(key)){
            Node* n= cache[key];
            remove(n);
            delete n;
        }
        Node* newNode= new Node(key, value);
        cache[key]= newNode;
        insert(newNode);

        if( cache.size()>cap){
            Node* temp= head->next;
            remove(temp);
            cache.erase(temp->key);
            delete temp;
        }
        
    }
};
