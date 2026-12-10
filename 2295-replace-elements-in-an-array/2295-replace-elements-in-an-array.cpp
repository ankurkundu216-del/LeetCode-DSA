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
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        int n = nums.size();
        unordered_map<int, int>pos;
        for(int i=0; i<n; ++i) {
            pos[nums[i]] = i;
        }
        for(const auto& op : operations) {
            int x = op[0], y = op[1];
            int idx = pos[x];
            nums[idx]=y;
            pos.erase(x);
            pos[y]=idx;
        }
        return nums;
    }
};