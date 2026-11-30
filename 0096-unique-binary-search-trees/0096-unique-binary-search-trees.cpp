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
    int numTrees(int n) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        long long c=1;
        for(int i=0; i<n; ++i){
            c = c*2*(2*i+1)/(i+2);
        }
        return static_cast<int>(c);
    }
};