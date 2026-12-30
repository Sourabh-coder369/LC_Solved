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
    TreeNode* ans=new TreeNode(-1);
    bool dfs(TreeNode* nd,TreeNode* p,TreeNode* q){ 
        if(!nd) return false;


        bool l_ans=dfs(nd->left,p,q);
        bool r_ans=dfs(nd->right,p,q);
        bool n_ans=(nd->val==p->val || nd->val ==q->val);

        if(l_ans && r_ans){
            ans=nd;
            return false;
        }

        else if(n_ans && (l_ans || r_ans)){
            ans=nd;
            return false;
        }

        return l_ans || r_ans || n_ans;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        dfs(root,p,q);
        return ans;
    }
};