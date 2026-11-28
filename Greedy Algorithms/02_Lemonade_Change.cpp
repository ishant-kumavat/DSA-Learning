// LeetCode 860 => ** Lemonade Change **

// Optimal Solution => Greedy — Cash Management
// Time Complexity : O(n)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five_rupees = 0, ten_rupees = 0;

        for(int i = 0; i < bills.size(); i++){
            if(bills[i] == 5) five_rupees ++;

            else if(bills[i] == 10){
                if(five_rupees == 0) return false;
                else{
                    five_rupees --;
                    ten_rupees ++;
                }
            }

            else{
                if(ten_rupees != 0 && five_rupees != 0){
                    five_rupees --;
                    ten_rupees --;
                }
                else if(ten_rupees == 0 && five_rupees >= 3){
                    five_rupees -= 3;
                }
                else return false;
            }
        }
        return true;
    }
};

// Use Greedy approach to provide change to each customer.
//
// Maintain the count of ₹5 and ₹10 bills.
//
// If the customer pays ₹5, increase the ₹5 count.
// If the customer pays ₹10, give one ₹5 bill.
// If the customer pays ₹20, first prefer one ₹10
// and one ₹5 bill; otherwise, give three ₹5 bills.
//
// If the required change cannot be provided, return false.
//
// Return true if change is successfully provided to everyone.