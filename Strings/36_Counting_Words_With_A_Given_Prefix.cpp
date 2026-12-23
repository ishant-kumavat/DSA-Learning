// LeetCode 2185 => ** Counting Words With a Given Prefix **

// Optimal Solution => Prefix Matching (Character-by-Character)
// Time Complexity : O(N * M) 
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int cnt = 0;

        for(int i = 0; i < words.size(); i++){
            int a = 0, b = 0;
            while(b < pref.size() && a < words[i].size() && words[i][a] == pref[b]) {a++; b++;}

            if(b == pref.size()) cnt ++;
        }

        return cnt;
    }
};

// Traverse each word and compare its characters
// with the given prefix.
//
// Use two pointers to compare characters one by one.
// If all characters of the prefix match,
// increment the count.
//
// Return the total number of words having the prefix.