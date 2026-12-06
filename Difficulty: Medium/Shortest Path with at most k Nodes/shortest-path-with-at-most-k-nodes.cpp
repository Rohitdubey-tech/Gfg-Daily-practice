class Solution {
  public:
    int findCheapestCost(int n, vector<vector<int>>& edges, int src, int dst, int k) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto &it:edges){
            adj[it[0]].push_back({it[1],it[2]});
        }
        using T=vector<int>;
        priority_queue<T,vector<T>,greater<T>>pq;
        pq.push({0,0,src});
        vector<vector<int>>dist(n,vector<int>(k+2,1e9));
        while(!pq.empty()){
            vector<int>temp=pq.top();
            pq.pop();
            if(temp[2]==dst){
               return temp[0];
            }
            if(temp[1]==k+1)continue;
            if(dist[temp[2]][temp[1]]<temp[0])continue;
            for(auto &it:adj[temp[2]]){
                if(dist[it.first][temp[1]+1]>temp[0]+it.second){
                  dist[it.first][temp[1]+1]=temp[0]+it.second;
                  pq.push({dist[it.first][temp[1]+1],temp[1]+1,it.first});
                }
            }
        }
        return -1;
    }
};