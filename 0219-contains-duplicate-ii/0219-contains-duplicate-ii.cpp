/*
             _|_
            | U |
            |   |  ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~
            |___|  |==============================|===~
                   ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~
         "Everyone is against me, Madhav...
            ...then everyone will lose."
*/

#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        // Sliding Window Baby
        // 1) abs(i-j) <= k
        // 2) check set
        int n=nums.size();
        unordered_set<int> st;
        int i=0, j=0;
        while(j<n){
            if(abs(i-j) > k) {
                st.erase(nums[i]);
                i++;
            }
            if(st.find(nums[j]) != st.end()) {
                return true;
            }
            st.insert(nums[j]);
            j++;
        }
        return false;
    }
};