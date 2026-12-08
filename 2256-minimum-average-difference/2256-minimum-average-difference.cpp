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
#define ll long long
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        ios_base::sync_with_stdio(0);
        cin.tie(0);
        const int n = nums.size();
        ll right_sum = 0;
        for(int x : nums) {
            right_sum += x;
        }
        ll left_sum = 0;
        ll min_diff = LLONG_MAX;
        int best_idx = 0;
        for(int i=0; i<n; i++) {
            left_sum += nums[i];
            right_sum -= nums[i];
            ll left_avg = left_sum/(i+1);
            ll right_avg = (i==n-1) ? 0 : right_sum/(n-i-1);
            ll diff = abs(left_avg-right_avg);
            if(diff<min_diff){
                min_diff=diff;
                best_idx=i;
            }
        }
        return best_idx;
    }
};