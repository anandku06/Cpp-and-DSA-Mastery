// Nearly Sorted
// Solved
// Difficulty: MediumAccuracy: 75.25%Submissions: 101K+Points: 4Average Time: 30m
// Given an array arr[], where each element is at most k positions away from its correct position in the sorted order. Your task is to restore the sorted order of arr[] by rearranging the elements in place.

// Examples:

// Input: arr[] = [2, 3, 1, 4], k = 2
// Output: [1, 2, 3, 4]
// Explanation: All elements are at most k = 2 positions away from their correct positions.
// Element 1 moves from index 2 to 0
// Element 2 moves from index 0 to 1
// Element 3 moves from index 1 to 2
// Element 4 stays at index 3
// Input: arr[]= [7, 9, 14], k = 1
// Output: [7, 9, 14]
// Explanation: All elements are already stored in the sorted order.
// Constraints:

// 1 ≤ arr.size(), arr[i] ≤ 106
// 0 ≤ k < arr.size()

// approach: At any sorted position, the next answer must be the smallest value among the earliest k + 1 not-yet-used candidates. A min-heap is a natural fit because it keeps the smallest candidate available without scanning the whole candidate group again.

// The heap never needs to store more than k + 1 values. After the smallest value is returned, the next array value can enter the heap, keeping the active candidate group valid. This reduces repeated scanning and gives the expected efficient solution for a k-sorted array.

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> sortKSortedArray(vector<int> &arr, int k)
    {
        int n = arr.size();
        priority_queue<int, vector<int>, greater<int>> minHeap;

        vector<int> result;
        res.reserve(n);

        int minWinSize = min(k + 1, n); // The window size is the minimum of k + 1 and n, because we cannot have a window larger than the array itself.

        // Build the initial min-heap with the first k + 1 elements
        for (int i = 0; i < minWinSize; i++)
        {
            minHeap.push(arr[i]);
        }

        // Process the remaining elements in the array
        for (int i = minWinSize; i < n; i++)
        {
            result.push_back(minHeap.top());
            minHeap.pop();
            minHeap.push(arr[i]);
        }

        // Extract the remaining elements from the min-heap
        while (!minHeap.empty())
        {
            result.push_back(minHeap.top());
            minHeap.pop();
        }

        return result;
    }
};