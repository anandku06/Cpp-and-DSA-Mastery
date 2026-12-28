// 846. Hand of Straights
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Alice has some number of cards and she wants to rearrange the cards into groups so that each group is of size groupSize, and consists of groupSize consecutive cards.

// Given an integer array hand where hand[i] is the value written on the ith card and an integer groupSize, return true if she can rearrange the cards, or false otherwise.

// Example 1:

// Input: hand = [1,2,3,6,2,3,4,7,8], groupSize = 3
// Output: true
// Explanation: Alice's hand can be rearranged as [1,2,3],[2,3,4],[6,7,8]
// Example 2:

// Input: hand = [1,2,3,4,5], groupSize = 4
// Output: false
// Explanation: Alice's hand can not be rearranged into groups of 4.

// Constraints:

// 1 <= hand.length <= 104
// 0 <= hand[i] <= 109
// 1 <= groupSize <= hand.length

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool isNStraightHand(vector<int> &hand, int groupSize)
    {
        if (hand.size() % groupSize != 0)
            return false; // If the total number of cards is not divisible by groupSize, return false

        map<int, int> count; // Use a map to count the frequency of each card
        for (int card : hand)
        {
            count[card]++;
        }

        while (!count.empty())
        {
            int first = count.begin()->first; // Get the smallest card
            for (int i = 0; i < groupSize; i++)
            {
                if (count[first + i] == 0)
                    return false;   // If any card in the consecutive sequence is missing, return false
                count[first + i]--; // Decrease the count of the card
                if (count[first + i] == 0)
                    count.erase(first + i); // Remove the card from the map if its count reaches zero
            }
        }

        return true; // All cards can be rearranged into groups of groupSize
    }
};