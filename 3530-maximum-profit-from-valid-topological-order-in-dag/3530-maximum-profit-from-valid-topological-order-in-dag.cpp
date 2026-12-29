class Solution {
public:

    int helper(int mask,int n,vector<int>& indegree,vector<vector<int>>& adj,vector<int>& score,vector<int>& dp){
        if(mask==(1<<n)-1)return 0;

        if(dp[mask]!=-1)return dp[mask];

        int pos=__builtin_popcount(mask)+1;
        int ans=0;

        for(int i=0;i<n;i++){
            if(mask&(1<<i))continue;
            if(indegree[i]!=0)continue;

            for(int child:adj[i])indegree[child]--;

            ans=max(ans,score[i]*pos+helper((mask|(1<<i)),n,indegree,adj,score,dp));

            for(int child:adj[i])indegree[child]++;
        }
        return dp[mask]=ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>> adj(n,vector<int>());
        vector<int> indegree(n,0);

        for(auto edge:edges){
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            indegree[v]++;
        }

        vector<int> dp((1<<n),-1);

        return helper(0,n,indegree,adj,score,dp);
    }
};