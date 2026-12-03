// 99. Recover Binary Search Tree
// Medium
// Topics
// premium lock icon
// Companies
// You are given the root of a binary search tree (BST), where the values of exactly two nodes of the tree were swapped by mistake. Recover the tree without changing its structure.

// Example 1:

// Input: root = [1,3,null,null,2]
// Output: [3,1,null,null,2]
// Explanation: 3 cannot be a left child of 1 because 3 > 1. Swapping 1 and 3 makes the BST valid.
// Example 2:

// Input: root = [3,1,4,null,null,2]
// Output: [2,1,4,null,null,3]
// Explanation: 2 cannot be in the right subtree of 3 because 2 < 3. Swapping 2 and 3 makes the BST valid.

// Constraints:

// The number of nodes in the tree is in the range [2, 1000].
// -231 <= Node.val <= 231 - 1

// Follow up: A solution using O(n) space is pretty straight-forward. Could you devise a constant O(1) space solution?

// approach: The idea is to do an inorder traversal of the BST and find the two nodes that are swapped. In a valid BST, the inorder traversal should give us a sorted sequence. If we find two nodes that are out of order, we can swap their values to recover the BST.

#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    void recoverTree(TreeNode *root)
    {
        TreeNode *first = nullptr, *second = nullptr, *prev = nullptr;
        inorder(root, first, second, prev);
        swap(first->val, second->val);
    }

private:
    void inorder(TreeNode *root, TreeNode *&first, TreeNode *&second, TreeNode *&prev)
    {
        if (!root)
            return;
        inorder(root->left, first, second, prev);
        if (prev && prev->val > root->val)
        {
            if (!first)
                first = prev;
            second = root;
        }
        prev = root;
        inorder(root->right, first, second, prev);
    }
};