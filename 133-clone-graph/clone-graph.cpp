/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
   unordered_map<Node*,Node*> Latest;
    Node* cloneGraph(Node* node) {
        if(!node){
            return NULL;
        }
        if(Latest.find(node)!=Latest.end()){
            return Latest[node];
        }
        Node* copy = new Node(node->val);
        Latest [node] = copy;

        for(Node* relative:node->neighbors){
            copy->neighbors.push_back(cloneGraph(relative));
        }
        return copy;
    }
};