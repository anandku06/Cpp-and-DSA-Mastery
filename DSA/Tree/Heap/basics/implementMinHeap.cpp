// Min Heap Implementation
// Solved
// Difficulty: EasyAccuracy: 67.55%Submissions: 27K+Points: 2
// Implement a class MinHeap that supports the following operations:

// push(x): push element x into the heap
// pop(): remove the top element from the heap
// peek(): return top element from the heap, if empty return -1
// size(): return the no of elements in the heap.
// There will be a sequence of queries queries[][]. The queries are represented in numeric form:

// 1 x: call push(x)
// 2: call pop()
// 3: call peek()
// 4: call size()
// The driver code will process the queries, call the corresponding functions, and print the outputs of peek(), size() operation.

// You only need to implement the above four functions.

// Examples :

// Input: queries[][] = [[1, 3], [1, 7], [3], [1, 2], [3]]
// Output: [3, 2]
// Explanation:
// push(3): heap is [3]
// push(7): heap is [3, 7]
// peek(): return top element 3
// push(2): heap is [2, 3, 7]
// peek(): return top element 2
// Input: queries[][] = [[1, 4], [1, 8], [1, 7], [2], [3], [4]]
// Output: [7, 2]
// Explanation:
// push(4): heap is [4]
// push(8): heap is [4, 8]
// push(7): heap is [4, 7, 8]
// pop(): remove top element 4, now heap is [7, 8]
// peek(): return top element 7
// size(): return no of elements in the heap
// Constraints:

// 1 ≤ queries.size() ≤ 103
// 1 ≤ queries[i].size() ≤ 2
// 1 ≤ queries[i][0] ≤ 4
// 1 ≤ x ≤ 105

#include <bits/stdc++.h>
using namespace std;

class Solution
{
private:
    vector<int> heap;

    void heapifyUp(int index)
    {
        while (index > 0)
        {
            int parent = (index - 1) / 2;
            if (heap[index] < heap[parent])
            {
                swap(heap[index], heap[parent]);
                index = parent;
            }
            else
            {
                break;
            }
        }
    }

    void heapifyDown(int index)
    {
        int size = heap.size();
        while (index < size)
        {
            int left = 2 * index + 1;
            int right = 2 * index + 2;
            int smallest = index;

            if (left < size && heap[left] < heap[smallest])
                smallest = left;
            if (right < size && heap[right] < heap[smallest])
                smallest = right;

            if (smallest != index)
            {
                swap(heap[index], heap[smallest]);
                index = smallest;
            }
            else
            {
                break;
            }
        }
    }

public:
    void push(int x)
    {
        heap.push_back(x);
        heapifyUp(heap.size() - 1);
    }

    void pop()
    {
        if (heap.empty())
            return;

        swap(heap[0], heap.back());
        heap.pop_back();
        heapifyDown(0);
    }

    int peek()
    {
        if (heap.empty())
            return -1;
        return heap[0];
    }

    int size()
    {
        return heap.size();
    }
};