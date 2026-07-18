class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n-1)
            return false;
        vector<vector<int>> adj(n);
        for(auto &it : edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<int> vis(n,0);
        queue<pair<int,int>> q;
        q.push({0,-1});
        vis[0]=1;
        while(!q.empty()){

            auto [node,parent]=q.front();
            q.pop();

            for(auto &nei:adj[node]){

                if(!vis[nei]){
                    vis[nei]=1;
                    q.push({nei,node});
                }

                else if(nei!=parent){
                    return false;      // cycle
                }
            }
        }
        // Connected?
        for(int i=0;i<n;i++){
            if(!vis[i])
                return false;
        }
        return true;
    }
};