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
    int minimumBuckets(string hamsters) {
        ios_base::sync_with_stdio(0);
        cin.tie(0);
        int n=hamsters.length();
        int i=0;
        int cnt=0;
        while(i<n){
            if(hamsters[i] == 'H'){
                if(i+1 < n && hamsters[i+1]=='.'){
                    cnt++;
                    i+=3;
                }else if(i-1>=0 && hamsters[i-1]=='.'){
                    cnt++;
                    i++;
                }else {
                    return -1;
                }
            }else {
                i++;
            }
        }
        return cnt;
    }
};