// 1008. Construct Binary Search Tree from Preorder Traversal
// Medium
// Topics
// premium lock icon
// Companies
// Given an array of integers preorder, which represents the preorder traversal of a BST (i.e., binary search tree), construct the tree and return its root.

// It is guaranteed that there is always possible to find a binary search tree with the given requirements for the given test cases.

// A binary search tree is a binary tree where for every node, any descendant of Node.left has a value strictly less than Node.val, and any descendant of Node.right has a value strictly greater than Node.val.

// A preorder traversal of a binary tree displays the value of the node first, then traverses Node.left, then traverses Node.right.

// Example 1:

// Input: preorder = [8,5,1,7,10,12]
// Output: [8,5,10,1,7,null,12]
// Example 2:

// Input: preorder = [1,3]
// Output: [1,null,3]

// Constraints:

// 1 <= preorder.length <= 100
// 1 <= preorder[i] <= 1000
// All the values of preorder are unique.

// approach: we can use the property of BST that all the elements in the left subtree are smaller than the root and all the elements in the right subtree are greater than the root. So we can use a stack to keep track of the nodes and their values. We can iterate through the preorder array and for each element, we can check if it is smaller than the top of the stack. If it is, then it is the left child of the top node. If it is greater, then we pop from the stack until we find a node that is smaller than the current element. The last popped node will be the parent of the current element.

// approach: Like Check if this is a valid BST, we can use the property of BST that all the elements in the left subtree are smaller than the root and all the elements in the right subtree are greater than the root.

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
    TreeNode *bstFromPreorder(vector<int> &preorder)
    {
        int idx = 0; // initialize the index for the preorder traversal

        return solve(preorder, INT_MAX, idx); // call the solve function with the preorder array, maximum value, and index
    }

private:
    TreeNode *solve(vector<int> &preorder, int bound, int &idx)
    {
        if (idx == preorder.size() || preorder[idx] > bound)
            return nullptr; // base case: if the index is equal to the size of the preorder array or the current element is greater than the bound, return nullptr

        int rootVal = preorder[idx++]; // get the value of the current root node from the preorder traversal and increment the index

        TreeNode *root = new TreeNode(rootVal);     // create a new node with the value of the current root node
        root->left = solve(preorder, rootVal, idx); // recursively call the function for the left subtree of the current node with the current root value as the new bound
        root->right = solve(preorder, bound, idx);  // recursively call the function for the right subtree of the current node with the original bound

        return root; // return the current root node
    }
};