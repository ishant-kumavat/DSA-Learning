// LeetCode 3813 => ** Vowel-Consonant Score **

// Optimal Solution => Single Pass Character Counting
// Time Complexity : O(n) 
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int vowelConsonantScore(string s) {
        int v = 0, c = 0;

        for(auto &it : s){
            if(it == 'a' || it == 'e' || it == 'i' || it == 'o' || it == 'u') v++;
            
            else if(isalpha(it)) c++;

            else continue;
        }

        return (c == 0) ? 0 : (v / c); 
    }
};

// Count the total number of vowels and consonants.
//
// Ignore digits and spaces.
// Increment the vowel count for vowels.
// Increment the consonant count for other valid characters.
//
// If there are no consonants, return 0.
// Otherwise, return the integer division of vowels by consonants.