/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* parent;
};
*/

class Solution {
public:
    Node* lowestCommonAncestor(Node* p, Node * q) {
        unordered_set<Node*> set;
        while(q){
            set.insert(q);
            q= q->parent;
        }
        while(p){
            if(set.find(p)!=set.end()){
                return p;
            }
            p= p->parent;
        }
        return nullptr;
    }
};