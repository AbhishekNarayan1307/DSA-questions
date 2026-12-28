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
    void inorder(TreeNode* root, vector<int> &arr){
        if(!root) return;
        inorder(root->left, arr);
        arr.push_back(root->val);
        inorder(root->right, arr);
        return;
    }
    bool findTarget(TreeNode* root, int k) {
        vector<int> arr;
        inorder(root, arr);
        unordered_map<int, int>mp;
        for(int i : arr){
            if(mp.find(k-i) != mp.end()) return true;
            else{
                mp[i] = 1;
            }
        }
        return false;
    }
        //class Solution {
        //     unordered_set<int> set;

        // public:
        //     bool findTarget(TreeNode* root, int k) {
        //         if (!root) return false;
        //         if (set.count(k - root->val)) return true;
        //         set.insert(root->val);
        //         return findTarget(root->left, k) || findTarget(root->right, k);
        //     }
        // };
};