/*
             _|_
            | U |
            |   |  ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~
            |___|  |==============================|===~
                   ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~
         "Everyone is against me, Madhav...
            ...then everyone will lose."
*/
// HIERHOLZER'S ALGORITHM (Apply)
// 1. Starting point
// 2. Visiting all edges
// 3. Visiting all edges only once
// basically we need to find euler's path
// 11 -> 9 -> 4 -> 5 -> 1
// 1 -> 2 -> 1 -> 3

#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        // Hierholzer's algorithm
        // - Build adjacency list
        // - Build indegree and outdegree
        // - Find the start node of euler path
        unordered_map<int, vector<int>> adj;

        unordered_map<int, int> indegree, outdegree;
        // key - node
        // value - indegree/outdegree
        for(auto& edge : pairs){
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v); // u->v
            outdegree[u]++;
            indegree[v]++;
        }

        int startNode = pairs[0][0];
        for(auto &it : adj){
            int node = it.first;
            if(outdegree[node]-indegree[node]==1){
                startNode = node; break;
            }
        }

        // Simply do dfs
        vector<int> EulerPath; // to store my eulerpath
        stack<int> st; // to perform dfs
        st.push(startNode);

        while(!st.empty()){
            int curr = st.top();
            if(!adj[curr].empty()) {
                int ngbr = adj[curr].back();
                adj[curr].pop_back();
                st.push(ngbr);
            }else {
                EulerPath.push_back(curr);
                st.pop();
            }
        }

        reverse(begin(EulerPath),end(EulerPath));
        vector<vector<int>> result;
        for(int i=0; i<EulerPath.size()-1; i++){
            result.push_back({EulerPath[i],EulerPath[i+1]});
        }
        return result;
    }
};