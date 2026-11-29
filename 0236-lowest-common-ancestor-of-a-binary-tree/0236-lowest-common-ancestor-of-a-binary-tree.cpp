/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution { 
public: 
    void Helper_Function ( TreeNode* root , unordered_map <TreeNode*,TreeNode*> &parent ) { 
        if ( root == NULL ) { 
            return ; 
        }
        if ( root->left != NULL ) { 
            parent[root->left] = root ; 
            Helper_Function(root->left,parent) ; 
        }
        if ( root->right != NULL ) { 
            parent[root->right] = root ; 
            Helper_Function(root->right,parent) ; 
        }
    }
    void main_function ( TreeNode* root , unordered_map <TreeNode*,TreeNode*> &parent , unordered_set <TreeNode*> &path ) { 
        if ( root == NULL ) { 
            return ; 
        }
        TreeNode* curr = root ; 
        while ( curr != NULL ) { 
            path.insert(curr) ; 
            curr = parent[curr] ; 
        }
    }
    void function ( TreeNode* root , unordered_map <TreeNode*,TreeNode*> &parent , vector <TreeNode*> &path ) { 
        if ( root == NULL ) { 
            return ; 
        }
        TreeNode* curr = root ; 
        while ( curr != NULL ) { 
            path.push_back(curr) ; 
            curr = parent[curr] ; 
        }
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        unordered_map <TreeNode*,TreeNode*> parent ; 
        Helper_Function(root,parent) ; 
        parent[root] = NULL ; 
        vector <TreeNode*> path_p ; 
        function ( p , parent , path_p ) ; 
        unordered_set <TreeNode*> path_q ; 
        main_function(q,parent,path_q) ; 
        for ( TreeNode* i : path_p ) { 
            if ( path_q.find(i) != path_q.end() ) { 
                return i ; 
            }
        }
        return NULL ; 
    }
};