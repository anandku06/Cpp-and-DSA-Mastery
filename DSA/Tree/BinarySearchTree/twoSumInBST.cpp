// 653. Two Sum IV - Input is a BST
// Easy
// Topics
// premium lock icon
// Companies
// Given the root of a binary search tree and an integer k, return true if there exist two elements in the BST such that their sum is equal to k, or false otherwise.

// Example 1:

// Input: root = [5,3,6,2,4,null,7], k = 9
// Output: true
// Example 2:

// Input: root = [5,3,6,2,4,null,7], k = 28
// Output: false

// Constraints:

// The number of nodes in the tree is in the range [1, 104].
// -104 <= Node.val <= 104
// root is guaranteed to be a valid binary search tree.
// -105 <= k <= 105

// Approach: Use a hash set to store the values of the nodes as we traverse the BST. For each node, check if (k - node->val) exists in the set. If it does, return true. If we finish traversing the tree without finding such a pair, return false.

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
    bool findTarget(TreeNode *root, int k)
    {
        vector<int> inorder = getInorder(root);

        int i = 0, j = inorder.size() - 1;

        while (i <= j)
        {

            int sum = inorder[i] + inorder[j];

            if (sum == k)
            {
                return true;
            }
            else if (sum < k)
            {
                i++;
            }
            else
            {
                j--;
            }
        }

        return false;
    }

private:
    vector<int> getInorder(TreeNode *root)
    {
        vector<int> inorder;
        stack<TreeNode *> st;
        TreeNode *curr = root;

        while (curr != nullptr || !st.empty())
        {
            while (curr != nullptr)
            {
                st.push(curr);
                curr = curr->left;
            }

            curr = st.top();
            st.pop();
            inorder.push_back(curr->val);
            curr = curr->right;
        }

        return inorder;
    }
};