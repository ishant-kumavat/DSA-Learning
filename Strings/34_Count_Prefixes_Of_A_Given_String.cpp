// LeetCode 2255 => ** Count Prefixes of a Given String ** 

// Approach 1 => Hash Set
// Time Complexity : O(M² + N × L) average case.
// Space Complexity : O(M²)

// Where:
// - N = number of words.
// - M = length of s.
// - L = maximum length of a word.

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        unordered_set<string> st;

        int n = s.length();
        string temp = "";

        for(auto &it : s){
            temp += it;
            st.insert(temp);
        }

        int ans = 0;

        for(int i = 0; i < words.size(); i++){
            if(st.count(words[i])) ans ++;
        }

        return ans;
    }
};

// Approach 2 => Direct Prefix Checking
// Time Complexity : O(N * L)
// Space Complexity : O(1) auxiliary space, assuming string arguments are passed by reference.

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool check_prefix(const string& x, const string& s, int m){
        if(x.length() > m) return false;

        for(int i = 0; i < x.length(); i++) {
            if(x[i] != s[i]) return false;
        }

        return true;
    }

    int countPrefixes(vector<string>& words, string s) {
        int ans = 0;
        int n = s.length();

        for(int i = 0; i < words.size(); i++){
            if(check_prefix(words[i], s, n)) ans ++;
        }

        return ans;
    }
};

// Direct Prefix Comparison
//
// Traverse each word and check whether it matches
// the beginning of string s.
//
// If the word is a prefix of s, increment the answer.
//
// Pass strings by reference to avoid unnecessary copies.