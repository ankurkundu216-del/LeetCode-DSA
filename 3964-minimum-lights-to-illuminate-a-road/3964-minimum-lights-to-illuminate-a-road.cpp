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
    int minLights(vector<int>& lights) {
        ios_base::sync_with_stdio(0);
        cin.tie(0);
        int n=lights.size();
        int CumSum=0;
        int count=0;
        vector<int> diff(n, 0);

        for(int i=0; i<n; i++){
            if(lights[i]>0){
                int L = max(0, i-lights[i]);
                int R = min(n-1, i+lights[i]);

                diff[L] += 1;
                if(R+1<n) {
                    diff[R+1] -= 1;
                }
            }
        }
        int result=0;
        for(int i=0; i<n; i++){
            CumSum += diff[i];
            if(CumSum==0) {
                result += 1;
                CumSum += 1;

                int R = min(n-1, i+2);
                if(R+1 <n){
                    diff[R+1] -= 1;
                }
            }
        }
        return result;
    }
};