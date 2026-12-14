// LeetCode 2042 => ** Check if Numbers Are Ascending in a Sentence **

// 1). Better Solution => String + stoi()
//     Time Complexity : O(n)
//     Space Complexity : O(n)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool areNumbersAscending(string s) {
        int n = s.length();

        int curr = INT_MIN, pre = INT_MIN;

        for(int i = 0; i < n; i++){
            if(s[i] >= '0' && s[i] <= '9'){
                string digit = "";

                while(i < n && (s[i] >= '0' && s[i] <= '9')){
                    digit += s[i];
                    i++;
                }  

                curr = stoi(digit);
                
                if(pre != INT_MIN && pre >= curr) return false;
                pre = curr;
           }
        }

        return true;
    }
};

// 2). Optimal Solution => Direct Number Construction
//     Time Complexity : O(n)
//     Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool areNumbersAscending(string s) {
        int n = s.length();

        int pre = INT_MIN;

        for(int i = 0; i < n; i++){
            if(isdigit(s[i])){
                int curr = 0;

                while(i < n && isdigit(s[i])){
                    curr = (curr * 10) + (s[i] - '0');
                    i++;
                }  
                
                if(pre != INT_MIN && pre >= curr) return false;
                pre = curr;
           }
        }

        return true;
    }
};

// Traverse the sentence and identify numeric sequences.
//
// Construct each number directly by processing its digits.
// Compare the current number with the previous number.
//
// If the previous number is greater than or equal to
// the current number, return false.
//
// Otherwise, update the previous number.
//
// If all numbers are in strictly increasing order,
// return true.