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
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int i=0; i<n; i++) {
            if(mp.find(nums[i]) != mp.end() &&
             abs(mp[nums[i]]-i)<=k) {
                return true;
            }else {
                mp[nums[i]] = i;
            }
        }
        return false;
    }
};