/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void main_function  (TreeNode* root , TreeNode* &min_node ) { 
        if ( root == NULL ) { 
            return ; 
        }
        if ( min_node->val > root->val ) { 
            min_node = root ; 
        }
        main_function(root->left,min_node) ; 
    }
    void Helper_Function ( TreeNode* &root , int key ) { 
        if ( root == NULL ) { 
            return ; 
        }
        if ( root->val > key ) { 
            Helper_Function(root->left,key) ; 
        }
        else if ( root->val < key ) { 
            Helper_Function(root->right,key) ; 
        }
        else if ( root->val == key ) { 
            if ( root->left == NULL && root->right == NULL ) { 
                root = NULL ; 
                return ; 
            }
            else if ( root->left == NULL && root->right != NULL ) { 
                root = root->right ; 
                return ; 
            }
            else if ( root->left != NULL && root->right == NULL ) { 
                root = root->left ; 
                return ; 
            }
            else if ( root->left != NULL && root->right != NULL ) { 
                TreeNode* curr = root->right ; 
                main_function(root->right,curr) ; 
                root->val = curr->val ; 
                int value = curr->val ; 
                Helper_Function(root->right,value) ; 
            }
        }
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if ( root == NULL ) { 
            return NULL ; 
        }
        Helper_Function(root,key) ; 
        return root ; 
    }
};