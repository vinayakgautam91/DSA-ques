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
    Node* dfs(Node* node,unordered_map<Node*,Node*> &processed){
        if(node == NULL) return NULL;
        if(processed.find(node) != processed.end()){
            return processed[node];
        }
        Node* clone = new Node(node->val);
        processed[node] = clone;
        vector<Node*> neig = node->neighbors;
        for(auto it : neig){
            clone->neighbors.push_back(dfs(it,processed));
        }
        return clone;
    }
    Node* cloneGraph(Node* node) {
        
        unordered_map<Node*,Node*> processed;
       
    
        return dfs(node,processed);

    }
};