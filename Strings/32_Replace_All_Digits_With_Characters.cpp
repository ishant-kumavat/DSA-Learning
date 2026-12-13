// LeetCode 1844 => ** Replace All Digits with Characters **

// Optimal Solution => In-place Character Shifting
// Time Complexity : O(n)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    char change_num_with_char(char ch, char x){
        int val = x - '0';
        return (ch + val);
    }
    
    string replaceDigits(string s) {
        for(int i = 0; i < s.length(); i++){
            if(s[i] >= '0' && s[i] <= '9'){
                char ch = change_num_with_char(s[i - 1], s[i]);
                s[i] = ch;
            }
        }

        return s;
    }
};

// Traverse the string character by character.
//
// If the current character is a digit,
// convert it into an integer by subtracting '0'.
//
// Add this value to the previous character
// and replace the current digit with the result.
//
// Modify the string in-place and return it.