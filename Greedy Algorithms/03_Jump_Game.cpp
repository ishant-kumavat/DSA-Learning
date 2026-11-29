// LeetCode 55 => ** Jump Game **

// Optimal Solution => Greedy (Maximum Reach)
// Time Complexity : O(n)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        
        if(nums[0] >= n - 1 || n == 1) return true;
        if(nums[0] == 0) return false;

        int reach = 0;

        for(int i = 0; i < n; i++){
            if(reach < i) return false;
            if(reach == (n - 1)) return true;

            reach = max(reach, (i + nums[i]));            
        }

        return true;
    }
};

// Maintain the maximum reachable index using Greedy.
//
// Traverse the array from left to right.
//
// If the current index is greater than reach,
// it means the current position is unreachable.
// Return false.
//
// Otherwise, update reach using the current index
// and its maximum jump length.
//
// If reach reaches or crosses the last index,
// return true.