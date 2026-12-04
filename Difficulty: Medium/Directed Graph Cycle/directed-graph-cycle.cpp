class Solution {
    bool dfs(int u, vector<vector<int>>& adj, vector<int>& vis) {
        vis[u] = 1;

        for (int v : adj[u]) {
            if (vis[v] == 1) return true;

            if (vis[v] == 0 && dfs(v, adj, vis))
                return true;
        }

        vis[u] = 2;
        return false;
    }

public:
    bool isCyclic(vector<vector<int>>& adj) {
        int V = adj.size();
        vector<int> vis(V, 0);

        for (int i = 0; i < V; i++) {
            if (vis[i] == 0 && dfs(i, adj, vis))
                return true;
        }

        return false;
    }
};