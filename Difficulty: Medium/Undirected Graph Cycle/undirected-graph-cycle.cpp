class Solution {
  public:

    int findParent(int x, vector<int>& parent) {

        if (x == parent[x]) {
            return x;
        }

        return parent[x] = findParent(parent[x], parent);
    }

    void Union(int x, int y, vector<int>& parent, vector<int>& rank) {

        int x_parent = findParent(x, parent);
        int y_parent = findParent(y, parent);

        if (x_parent == y_parent) {
            return;
        }

        if (rank[x_parent] > rank[y_parent]) {
            parent[y_parent] = x_parent;
        } else if (rank[x_parent] < rank[y_parent]) {
            parent[x_parent] = y_parent;
        } else {
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }
    bool isCycle(vector<vector<int>>& adj) {
        // Code here

        int n = adj.size();
        vector<int> parent(n, 0);
        vector<int> rank(n, 1);

        for (int i = 0; i < n; ++i) {
            parent[i] = i;
        }

        for (int u = 0; u < n; u++) {

            for (int& v : adj[u]) {

                if (u < v) {
                    int parent_u = findParent(u, parent);
                    int parent_v = findParent(v, parent);

                    if (parent_u == parent_v) {
                        return true;
                    }

                    Union(u, v, parent, rank);
                }
            }
        }

        return false;
    }
};