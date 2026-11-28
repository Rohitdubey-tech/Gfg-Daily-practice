class Solution {
  public:
    int minEdges(vector<vector<int>>& adj, int u, int v) {
        // code here
        int n = adj.size();
        vector<bool> vis(n, false);
        queue<pair<int, int>> q;
        q.push({u, 0});
        vis[u] = true;

        while (!q.empty()) {
            auto node = q.front().first;
            auto tme = q.front().second;
            q.pop();

            if (node == v)
                return tme;

            for (auto& neigh : adj[node]) {
                if (!vis[neigh]) {
                    vis[neigh] = true;
                    q.push({neigh, tme + 1});
                }
            }
        }
        return -1;
    }
};