// Predecessor and Successor in BST
// Difficulty: MediumAccuracy: 47.36%Submissions: 211K+Points: 4
// Given a Binary Search Tree (BST) and an integer key, find the inorder predecessor and inorder successor of the given key.

// The inorder predecessor is the node with the largest value smaller than the given key.
// The inorder successor is the node with the smallest value greater than the given key.
// If the predecessor or successor does not exist, return NULL for that position.

// Note: The key may or may not be present in the BST.

// Examples :

// Input: root = [50, 30, 70, 20, 40, 60, 80], key = 65

// Output: [60, 70]
// Explanation: In the given BST the inorder predecessor of 65 is 60 and inorder successor of 65 is 70.

// Input: root = [8, 1, 9, N, 4, N, 10, 3], key = 8

// Output: [4, 9]
// Explanation: In the given BST the inorder predecessor of 8 is 4 and inorder successor of 8 is 9.

// Constraints:
// 1 ≤ no. of nodes ≤ 105
// 0 ≤ node->data ≤ 106
// 1 ≤ key ≤ 106

// Constraints:

// 1 ≤ size of binary tree ≤ 105
// 0 ≤ Node.data ≤ 106
// 1 ≤ key ≤ 106

// approach: In a BST, nodes smaller than the key serve as potential predecessors, while nodes larger than the key serve as potential successors. Traversal naturally updates these candidates, and the key’s subtrees provide the most accurate values when the exact node is found.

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
    vector<int> findPreSuc(TreeNode *root, int key)
    {
        TreeNode *predecessor = nullptr, *successor = nullptr;
        TreeNode *current = root;

        while (current)
        {
            if (current->val < key)
            {
                predecessor = current;    // Update predecessor
                current = current->right; // Move to the right subtree
            }
            else if (current->val > key)
            {
                successor = current;     // Update successor
                current = current->left; // Move to the left subtree
            }
            else
            {
                // If the key is found, check for predecessor and successor in its subtrees
                if (current->left)
                {
                    TreeNode *temp = current->left;
                    while (temp->right)
                        temp = temp->right;
                    predecessor = temp; // Rightmost node in left subtree
                }
                if (current->right)
                {
                    TreeNode *temp = current->right;
                    while (temp->left)
                        temp = temp->left;
                    successor = temp; // Leftmost node in right subtree
                }
                break; // Key found, exit loop
            }
        }

        int predVal = predecessor ? predecessor->val : -1; // If predecessor exists, get its value; otherwise, set to -1
        int succVal = successor ? successor->val : -1;     // If successor exists, get its value; otherwise, set to -1

        return {predVal, succVal}; // Return the values of predecessor and successor
    }
};