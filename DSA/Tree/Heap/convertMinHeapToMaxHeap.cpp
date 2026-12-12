// Convert Min Heap to Max Heap

// Core
// Given a min-heap in array representation named nums, convert it into a max-heap and return the resulting array.

// A min-heap is a complete binary tree where the key at the root is the minimum among all keys present in a binary min-heap and the same property is recursively true for all nodes in the Binary Tree.

// A max-heap is a complete binary tree where the key at the root is the maximum among all keys present in a binary max-heap and the same property is recursively true for all nodes in the Binary Tree.

// Since there can be multiple answers, the compiler will return true if it's correct, else false.

// Example 1:
// Input: nums = [10, 20, 30, 21, 23]

// Output: [30, 21, 23, 10, 20]

// Explanation:

// In the input min heap, 10 is the root (smallest).

// After conversion, 30 becomes the root (largest).

// Now every parent node is larger than its children:

// 30 > 21, 30 > 23

// 21 > 10, 23 > 20

// Hence it is a valid max heap.

// Example 2:
// Input: nums = [-5, -4, -3, -2, -1]

// Output: [-1, -2, -3, -4, -5]

// Explanation:

// In the input min heap, -5 is the root (smallest among negatives).

// After conversion, -1 becomes the root (largest among negatives).

// Now every parent node is larger than its children:

// -1 > -2, -1 > -3

// -2 > -4, -3 > -5

// Hence it is a valid max heap.

// Now Your Turn!
// Pick the correct output for the given input
// Input: nums = [2, 6, 3, 100, 120, 4, 5]

// [120, 100, 5, 3, 4, 2, 6]

// [100, 120, 6, 3, 4, 2, 5]

// [120, 100, 6, 3, 2, 2, 5]

// [120, 100, 6, 3, 4, 2, 5]
// Still unsure what the problem is asking ?

// Let’s go through a few more examples, step by step, to make it clearer.

// Constraints:
// 1 <= nums.length <= 105
// -104 <= nums[i] <= 104
// nums represents a min-heap

// approach: The problem can be solved by first sorting the array in descending order and then rearranging the elements to satisfy the max-heap property. We can use a helper function to heapify the array from the last non-leaf node to the root node.

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> convertMinHeapToMaxHeap(vector<int> &nums)
    {
        int n = nums.size();

        for (int i = n / 2 - 1; i >= 0; i--)
        {
            heapify(nums, i);
        }

        return nums;
    }

    void heapify(vector<int> &nums, int i)
    {
        int n = nums.size();
        int largest = i;       // Initialize largest as root
        int left = 2 * i + 1;  // left child index
        int right = 2 * i + 2; // right child index

        // If left child is larger than root
        if (left < n && nums[left] > nums[largest])
            largest = left;

        // If right child is larger than largest so far
        if (right < n && nums[right] > nums[largest])
            largest = right;

        // If largest is not root
        if (largest != i)
        {
            swap(nums[i], nums[largest]); // swap root with largest

            // Recursively heapify the affected sub-tree
            heapify(nums, largest);
        }
    }
};