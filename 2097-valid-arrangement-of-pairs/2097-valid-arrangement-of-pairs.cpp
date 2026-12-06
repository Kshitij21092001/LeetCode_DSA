class Solution {
public:

    void dfs(unordered_map<int,vector<int>>& adj, int curr, vector<int>& ans) {
        while (!adj[curr].empty()) {
            int next = adj[curr].back();
            adj[curr].pop_back();
            dfs(adj, next, ans);
        }
        ans.push_back(curr);          // moved here (after the loop)
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> adj;
        unordered_map<int,int> indegree,outdegree;

        for(auto it:pairs){
            int u=it[0];
            int v=it[1];

            adj[u].push_back(v);
            outdegree[u]++;
            indegree[v]++;
        }

        int startNode=pairs[0][0];
        for(auto it:adj){
            int node=it.first;
            if(outdegree[node]-indegree[node]==1){
                startNode=node;
                break;
            }
        }

        vector<int> ans;
        dfs(adj,startNode,ans);
        reverse(ans.begin(), ans.end());   

        vector<vector<int>> finalAns;
        for(int i=0;i<ans.size()-1;i++){
            finalAns.push_back({ans[i],ans[i+1]});
        }

        return finalAns;
    }
};