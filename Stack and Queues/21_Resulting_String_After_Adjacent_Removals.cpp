// LeetCode 3561 => ** Resulting String After Adjacent Removals **

// Optimal Solution => Stack
// Time Complexity : O(n)
// Space Complexity : O(n)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for(auto &it : s){
            if(!st.empty() && (abs(it - st.top()) == 1 || abs(it - st.top()) == 25)) st.pop();

            else st.push(it);
        }

        string ans = "";

        while(!st.empty()) {ans += st.top(); st.pop();}

        reverse(ans.begin(), ans.end());
     
        return ans;
    }
};

// Traverse the string character by character.
// If the current character is adjacent to the stack's top,
// remove the top character.
// Otherwise, push the current character into the stack.
//
// Finally, pop all remaining characters into the answer
// and reverse it to get the correct order.